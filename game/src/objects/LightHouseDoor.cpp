#include "minit/game.h"
#include "objects/DoorUp.h"
#include "objects/LightHouseDoor.h"

namespace minit {

void gml_Object_LightHouseDoor_Create_0(objects::LightHouseDoor& self) {
	if (UberCont.quest_lighthousedoor == 1) {
		instance_destroy();
	} else {
		for (auto& self : with<objects::DoorUp>()) {
			self.visible = false;
		}
	}
	self.lockedsound = 0;
}

void gml_Object_LightHouseDoor_PreCreate_0(objects::LightHouseDoor& self) {
	event_inherited();
}

void gml_Object_LightHouseDoor_Step_0(objects::LightHouseDoor& self) {
	if (place_meeting(self.x, self.y + 2, Player)) {
		if (UberCont.item_got[ITEM_LIGHTHOUSE_KEY] == 1) {
			snd_play(sndDoorOpen);
			snd_play(sndOpenDoor);
			UberCont.quest_lighthousedoor = 1;
			for (auto& self : with<objects::DoorUp>()) {
				self.visible = true;
			}
			instance_destroy();
		} else if (Player.vspeed < 0 && self.lockedsound == 0) {
			snd_play(sndDoorLocked);
			self.lockedsound = 1;
		}
	}
	if (instance_exists(Player)) {
		if (Player.speed == 0 && !audio_is_playing(sndDoorLocked)) {
			self.lockedsound = 0;
		}
	}
}

}  // namespace minit
