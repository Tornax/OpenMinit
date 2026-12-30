#include "minit/game.h"
#include "objects/MailboxOld.h"

namespace minit {

void gml_Object_MailboxOld_Create_0(objects::MailboxOld& self) {
	self.spr_dead = sprVaseBroken;
	event_inherited();
	self.spr_hurt = sprMailboxOpen;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 1000;
}

void gml_Object_MailboxOld_Destroy_0(objects::MailboxOld& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_MailboxOld_PreCreate_0(objects::MailboxOld& self) {
	event_inherited();
}

}  // namespace minit
