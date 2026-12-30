#include "minit/game.h"
#include "objects/Jukebox.h"

namespace minit {

void gml_Object_Jukebox_Create_0(objects::Jukebox& self) {
	self.spr_dead = sprVaseBroken;
	event_inherited();
	self.spr_hurt = sprJukeboxHurt;
	self.snd_die = choose(sndPotDie1, sndPotDie2);
	self.my_health = 1000;
	self.pitch = 1;
	self.snd = -1;
}

void gml_Object_Jukebox_Destroy_0(objects::Jukebox& self) {
	if (self.my_health <= 0) {
		for (int count = repeats(3); count > 0; count--) {
			instance_create(self.x + 8, self.y + 8, ShardFX);
		}
	}
	event_inherited();
}

void gml_Object_Jukebox_Draw_0(objects::Jukebox& self) {
	if (self.hurt > 0) {
		draw_sprite(sprJukeboxHurt, self.hurt * 0.2, self.x, self.y);
	} else {
		draw_self();
	}
}

void gml_Object_Jukebox_Other_5(objects::Jukebox& self) {
	if (sound_exists(self.snd)) {
		audio_stop_sound(self.snd);
	}
}

void gml_Object_Jukebox_PreCreate_0(objects::Jukebox& self) {
	event_inherited();
}

void gml_Object_Jukebox_Step_0(objects::Jukebox& self) {
	if (self.hurt == 30 || (GameCont.quest_jukeboxon == 1 && self.sprite_index != sprJukeboxPlay)) {
		scrHitJukebox();
	}
	if (self.hurt > 0) {
		self.hurt -= 1;
	}
	if (instance_exists(Player)) {
		self.depth = min(-2, Player.y - self.y - 10);
	}
}

}  // namespace minit
