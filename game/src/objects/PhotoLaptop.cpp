#include "minit/game.h"
#include "objects/PhotoLaptop.h"

namespace minit {

void gml_Object_PhotoLaptop_Create_0(objects::PhotoLaptop& self) {
	event_inherited();
	global.cameraRootUrl = "minit.camera/";
	self.resultUrl = string(global.cameraRootUrl) + string(global.cameraUserUrl);
	self.textUrl = self.resultUrl;
	if (UberCont.item_got[ITEM_CAMERA] == 0 && instance_exists(ItemCamera)) {
		self.my_text = scrLine(535);
		self.my_htxt = scrLine(536);
	} else {
		self.my_text = scrLineString(537, string_upper(self.textUrl));
		self.my_htxt = scrLineString(538, string_upper(self.textUrl));
	}
	self.my_wtxt = scrLine(539);
	self.my_idle = sprPhotoLaptop;
	self.my_talk = sprPhotoLaptopTalk;
	self.snd_name = "sndTV";
	self.range -= 10;
}

void gml_Object_PhotoLaptop_PreCreate_0(objects::PhotoLaptop& self) {
	event_inherited();
}

void gml_Object_PhotoLaptop_Step_0(objects::PhotoLaptop& self) {
	event_inherited();
}

}  // namespace minit
