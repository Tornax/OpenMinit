#include "minit/game.h"
#include "objects/oCameraInit.h"

namespace minit {

void gml_Object_oCameraInit_Create_0(objects::oCameraInit& self) {
	global.cameraSaveFile = working_directory + "\\camera\\camera.ini";
	global.cameraWidth = 160;
	global.cameraHeight = 120;
	global.cameraFrames = 60;
	global.cameraFrameRate = 30;
	global.cameraUserUrl = "";
	global.cameraApiKey = "";
	global.cameraEnabled = 0;
	global.useLocalHost = 0;
	if (global.useLocalHost) {
		global.cameraRootUrl = "http://127.0.0.1/minitphoto/server/";
	} else {
		global.cameraRootUrl = "https://minit.camera/";
	}
	if (file_exists(global.cameraSaveFile)) {
		ini_open(global.cameraSaveFile);
		global.cameraApiKey = ini_read_string("camera", "api_key", "");
		global.cameraUserUrl = ini_read_string("camera", "user_url", "");
		ini_close();
	}
	self.apiKeyRequest = -1;
	if (global.cameraApiKey == "" || global.cameraUserUrl == "") {
		self.apiKeyRequest = http_get(global.cameraRootUrl + "requestUrl.php");
	}
	self.cameraEnabledRequest = http_get(global.cameraRootUrl + "cameraEnabled.php");
}

void gml_Object_oCameraInit_Other_62(objects::oCameraInit& self) {
	if (ds_map_find_value(async_load, "id") == self.apiKeyRequest) {
		if (ds_map_find_value(async_load, "status") == 0) {
			var resultJson = ds_map_find_value(async_load, "result");
			var resultJsonMap = json_decode(resultJson);
			if (ds_map_find_value(resultJsonMap, "success") == 1) {
				global.cameraUserUrl = ds_map_find_value(resultJsonMap, "url");
				global.cameraApiKey = ds_map_find_value(resultJsonMap, "api_key");
				ini_open(global.cameraSaveFile);
				ini_write_string("camera", "api_key", global.cameraApiKey);
				ini_write_string("camera", "user_url", global.cameraUserUrl);
				ini_close();
			} else {
				show_error("Error!!" + resultJson, 1);
			}
		}
	}
	if (ds_map_find_value(async_load, "id") == self.cameraEnabledRequest) {
		if (ds_map_find_value(async_load, "status") == 0) {
			var resultJson = ds_map_find_value(async_load, "result");
			var resultJsonMap = json_decode(resultJson);
			global.cameraEnabled = ds_map_find_value(resultJsonMap, "enabled") == 1;
			show_status_text("Camera mode enabled? " + string(global.cameraEnabled));
		}
	}
}

void gml_Object_oCameraInit_PreCreate_0(objects::oCameraInit& self) {
	event_inherited();
}

}  // namespace minit
