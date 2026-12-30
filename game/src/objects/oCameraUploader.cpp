#include "minit/game.h"
#include "objects/oCameraUploader.h"

namespace minit {

void gml_Object_oCameraUploader_Create_0(objects::oCameraUploader& self) {
	self.state = "waiting";
	self.curSaveFrame = 0;
	self.camera = -4;
	self.localGifNo = floor(random(100000));
	self.exportSurface = -1;
	self.gifUploadRequest = -1;
}

void gml_Object_oCameraUploader_Destroy_0(objects::oCameraUploader& self) {
	surface_free(self.exportSurface);
}

void gml_Object_oCameraUploader_Other_62(objects::oCameraUploader& self) {
	if (ds_map_find_value(async_load, "id") == self.gifUploadRequest) {
		if (ds_map_find_value(async_load, "status") == 0) {
			var resultJson = ds_map_find_value(async_load, "result");
			var resultJsonMap = json_decode(resultJson);
			var success = ds_map_find_value(resultJsonMap, "success");
			if (!success) {
				var error = ds_map_find_value(resultJsonMap, "error");
				if (error == "Not a valid API key") {
					ini_open(global.cameraSaveFile);
					ini_write_string("camera", "api_key", "");
					ini_write_string("camera", "user_url", "");
					ini_close();
					instance_create(0, 0, oCameraInit);
				}
			} else {
				self.state = "uploaded";
			}
		}
	}
}

void gml_Object_oCameraUploader_PreCreate_0(objects::oCameraUploader& self) {
	event_inherited();
}

void gml_Object_oCameraUploader_Step_0(objects::oCameraUploader& self) {
	if (self.state == "storing") {
		var totalToStore = array_length_1d(self.spritesToSave);
		if (self.curSaveFrame < totalToStore) {
			self.framesToStorePerFrame = 5;
			for (int count = repeats(self.framesToStorePerFrame); count > 0; count--) {
				var frameSprite = self.spritesToSave[self.curSaveFrame];
				var fileName = working_directory + "\\camera\\" + string(self.localGifNo) + "\\" + string(self.curSaveFrame) + ".png";
				sprite_save(frameSprite, 0, fileName);
				sprite_delete(frameSprite);
				self.curSaveFrame++;
				show_status_text("Storing (" + string(self.curSaveFrame) + "/" + string(totalToStore) + ")");
			}
		} else {
			self.curSaveFrame = 0;
			var gifInfoMap = load_local_gifinfo();
			var gifInfos = ds_map_find_value(gifInfoMap, "gif_infos");
			var mapForCurrent = create_gif_info_map(self.localGifNo, date_current_datetime());
			ds_list_add(gifInfos, mapForCurrent);
			ds_list_mark_as_map(gifInfos, ds_list_size(gifInfos) - 1);
			save_local_gifinfo(gifInfoMap);
			ds_map_destroy(gifInfoMap);
			show_status_text("GIF stored, f1 to upload");
			self.state = "waiting";
		}
	} else if (self.state == "startuploading") {
		if (global.cameraEnabled) {
			if (!surface_exists(self.exportSurface)) {
				self.exportSurface = surface_create(global.cameraWidth, global.cameraHeight);
			}
			surface_set_target(self.exportSurface);
			var mp = multipart_new();
			var jsonMap = ds_map_create();
			ds_map_set(jsonMap, "api_key", global.cameraApiKey);
			multipart_add_data(mp, "json", "string", json_encode(jsonMap));
			for (var i = 0; i < 2000; i++) {
				var fileName = working_directory + "\\camera\\" + string(self.localGifNo) + "\\" + string(i) + ".png";
				if (!file_exists(fileName)) {
					break;
				}
				var tempSprite = sprite_add(fileName, 1, false, false, 0, 0);
				draw_clear_alpha(c_black, 0);
				draw_sprite_stretched(tempSprite, -1, 0, 0, global.cameraWidth, global.cameraHeight);
				surface_save(self.exportSurface, "small.png");
				multipart_add_data(mp, "image" + string(i), "file", "small.png");
				sprite_delete(tempSprite);
			}
			self.gifUploadRequest = multipart_send(mp, global.cameraRootUrl + "newGif.php", "POST");
			multipart_free(mp);
			ds_map_destroy(jsonMap);
			surface_reset_target();
			self.state = "uploading";
		} else {
			show_status_text("Gif mode disabled, can't upload gif!");
			self.state = "waiting";
		}
	} else if (self.state == "uploading") {
		show_status_text("Uploading gif..");
	} else if (self.state == "uploaded") {
		var resultUrl = global.cameraRootUrl + global.cameraUserUrl;
		show_status_text("done, see " + resultUrl);
		self.state = "waiting";
	}
}

}  // namespace minit
