#include "minit/game.h"
#include "objects/MailboxNew.h"

namespace minit {

void gml_Object_MailboxNew_Create_0(objects::MailboxNew& self) {
	self.spr_dead = sprUmbrellaDead;
	event_inherited();
	self.spr_hurt = sprMailboxNewClose;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 9000;
	self.image_index = 2;
	self.image_speed = 0;
}

void gml_Object_MailboxNew_Destroy_0(objects::MailboxNew& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_MailboxNew_Draw_0(objects::MailboxNew& self) {
	draw_self();
}

void gml_Object_MailboxNew_Other_7(objects::MailboxNew& self) {
	self.image_index = 5;
	self.image_speed = 0;
}

void gml_Object_MailboxNew_PreCreate_0(objects::MailboxNew& self) {
	event_inherited();
}

void gml_Object_MailboxNew_Step_0(objects::MailboxNew& self) {
	if (self.hurt == 30) {
		if (self.sprite_index == sprMailboxNewOpen) {
			snd_play(sndMailboxClose);
			self.sprite_index = sprMailboxNewClose;
		} else {
			self.sprite_index = sprMailboxNewOpen;
			snd_play(sndMailboxOpen);
			if (UberCont.plus == 1 && !instance_exists(Mail)) {
				instance_create(self.x - 16, self.y, Mail);
			}
		}
		self.image_index = 0;
		self.image_speed = 0.2;
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
}

}  // namespace minit
