#include "minit/game.h"
#include "objects/CEOFinalHit.h"

namespace minit {

void gml_Object_CEOFinalHit_Create_0(objects::CEOFinalHit& self) {
	event_inherited();
	self.my_text = scrLine(549);
	self.my_wtxt = scrLine(546);
	self.my_htxt = scrLine(547);
	self.my_idle = sprCEOBlink;
	self.my_talk = sprCEOBlinkTalk;
	self.snd_name = "sndCeo_a";
	self.range = 480;
}

void gml_Object_CEOFinalHit_PreCreate_0(objects::CEOFinalHit& self) {
	event_inherited();
}

void gml_Object_CEOFinalHit_Step_0(objects::CEOFinalHit& self) {
	if (self.hurt > 0) {
		if (instance_exists(Player)) {
			if (point_distance(self.x, self.y, Player.x, Player.y) < 48) {
				self.ang = point_direction(self.x, self.y, Player.x, Player.y);
				Player.x = self.x + lengthdir_x(48, self.ang);
				Player.y = self.y + lengthdir_y(48, self.ang);
			}
		}
		instance_destroy();
		room_goto(romBoss);
	}
	event_inherited();
}

}  // namespace minit
