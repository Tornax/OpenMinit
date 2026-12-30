#include "minit/game.h"
#include "objects/CEOCage.h"

namespace minit {

void gml_Object_CEOCage_Create_0(objects::CEOCage& self) {
	event_inherited();
	self.spr_dead = sprCEOCageDead;
	self.snd_die = choose(sndSkeletonDie1, sndSkeletonDie2);
	self.my_health = 100;
	if (UberCont.item_got[ITEM_MEGA_SWORD] == 1) {
		self.my_health = 1;
	}
}

void gml_Object_CEOCage_Destroy_0(objects::CEOCage& self) {
	if (self.my_health <= 0) {
		GameCont.quest_ceo[self.num] = 1;
		GameCont.quest_totalceo += 1;
	}
	for (Scope self : with(instance_nearest(self.x, self.y, npc))) {
		if (GameCont.quest_totalceo == GameCont.quest_maxceo) {
			self.my_htxt = scrLine(525);
		} else if (GameCont.quest_totalceo == GameCont.quest_maxceo - 1) {
			self.my_htxt = scrLine(526);
		} else {
			self.my_htxt = scrLineString(527, string(GameCont.quest_maxceo - GameCont.quest_totalceo));
		}
		self.my_text = self.my_htxt;
	}
	event_inherited();
}

void gml_Object_CEOCage_PreCreate_0(objects::CEOCage& self) {
	event_inherited();
}

}  // namespace minit
