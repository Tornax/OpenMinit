#include "minit/game.h"
#include "objects/TreeHider.h"

namespace minit {

void gml_Object_TreeHider_Create_0(objects::TreeHider& self) {
	event_inherited();
	self.my_text = scrLine(415);
	self.my_htxt = scrLine(416);
	self.my_wtxt = scrLine(417);
	self.my_idle = sprTreeHider;
	self.my_talk = sprTreeHiderTalk;
	self.delay = 0.5;
	self.snd_name = "sndHider";
	if (UberCont.quest_hotelnpc[GUEST_TREEHIDER] == 1) {
		instance_destroy();
	}
}

void gml_Object_TreeHider_PreCreate_0(objects::TreeHider& self) {
	event_inherited();
}

void gml_Object_TreeHider_Step_2(objects::TreeHider& self) {
	if (self.talk == 1) {
		if (instance_number(TreeHidePlace) > 1) {
			snd_play(sndTreeTeleport);
			do {
				var roll = random(room_height);
				self.dir = instance_nearest(random(room_width), roll, TreeHidePlace);
			} while (!(self.dir != instance_nearest(self.x, self.y, TreeHidePlace)));
			instance_create(self.x, self.y, TreeHiderDisappear);
			self.x = at(self.dir).x;
			self.y = at(self.dir).y;
			self.talk = 0;
			self.w = 0;
			self.h = 0;
			self.drawtext = "";
		} else {
			if (UberCont.quest_hotelnpc[GUEST_TREEHIDER] == 0) {
				var tot = UberCont.quest_hotelnpc[GUEST_SCUBA] + UberCont.quest_hotelnpc[GUEST_TREEHIDER] + UberCont.quest_hotelnpc[GUEST_PIG] + UberCont.quest_hotelnpc[GUEST_MOOSE] + UberCont.quest_hotelnpc[GUEST_BANDIT] + UberCont.quest_hotelnpc[GUEST_BRIDGESCREAMER];
				if (tot == 6) {
					snd_play(sndAmbushComplete3);
				} else {
					snd_play(sndAmbushComplete2);
				}
				self.x += 16;
			}
			UberCont.quest_hotelnpc[GUEST_TREEHIDER] = 1;
		}
	}
	event_inherited();
}

}  // namespace minit
