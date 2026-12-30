#include "minit/game.h"
#include "objects/oCamera.h"

namespace minit {

void gml_Object_oCamera_Create_0(objects::oCamera& self) {
	self.screenshotNr = 0;
	self.gifNo = floor(random(1000000));
	directory_create(working_directory + "\\camera\\" + string(self.gifNo));
	self.exportSurface = surface_create(global.cameraWidth, global.cameraHeight);
	self.state = "recording";
	self.totalFrames = 0;
	self.deleteSprites = 1;
	self.frameRateTimer = 0;
	self.camUploader = -1;
	self.exported = 0;
}

void gml_Object_oCamera_Destroy_0(objects::oCamera& self) {
	for (self.i = 0; self.i < self.totalFrames; self.i++) {
		sprite_delete(self.allSprites[self.i]);
	}
	surface_free(self.exportSurface);
}

void gml_Object_oCamera_PreCreate_0(objects::oCamera& self) {
	event_inherited();
}

void gml_Object_oCamera_Step_0(objects::oCamera& self) {
	if (self.state == "recording") {
		self.frameRateTimer--;
		show_status_text("recording");
		if (self.frameRateTimer <= 0) {
			if (surface_exists(self.exportSurface) && surface_exists(application_surface)) {
				surface_copy_part(self.exportSurface, 0, 0, application_surface, self.x, self.y, global.cameraWidth, global.cameraHeight);
			}
			self.allSprites[self.screenshotNr] = sprite_create_from_surface(self.exportSurface, 0, 0, global.cameraWidth, global.cameraHeight, false, false, 0, 0);
			self.screenshotNr++;
			if (self.screenshotNr >= global.cameraFrames) {
				self.state = "done";
			}
			self.frameRateTimer = room_speed / global.cameraFrameRate;
		}
	} else if (self.state == "done") {
		if (!self.exported) {
			self.exported = 1;
			self.totalFrames = self.screenshotNr;
			self.visible = false;
			self.camUploader = instance_create(0, 0, oCameraUploader);
			at(self.camUploader).spritesToSave = self.allSprites;
			at(self.camUploader).state = "storing";
			self.state = "startuploading";
		}
	} else if (self.state == "startuploading") {
		if (at(self.camUploader).state == "waiting") {
			for (Scope self : with(self.camUploader)) {
				instance_destroy();
			}
			var last = get_last_gifinfo(load_local_gifinfo());
			if (last != -4) {
				var lastGifNo = ds_map_find_value(last, "local_gifno");
				show_status_text("Last created gif was" + lastGifNo);
				self.camUploader = instance_create(0, 0, oCameraUploader);
				at(self.camUploader).localGifNo = lastGifNo;
				at(self.camUploader).state = "startuploading";
				self.state = "uploading";
				instance_destroy();
			} else {
				show_status_text("No last created gif");
			}
		}
	}
}

}  // namespace minit
