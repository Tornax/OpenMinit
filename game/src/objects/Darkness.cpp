#include "minit/game.h"
#include "objects/BigLight.h"
#include "objects/Boss.h"
#include "objects/BossBurst.h"
#include "objects/BossCircle.h"
#include "objects/BossExplosion.h"
#include "objects/BossIntro.h"
#include "objects/BossPart2.h"
#include "objects/BossPart3.h"
#include "objects/ConveyorBeltNPC.h"
#include "objects/Credits.h"
#include "objects/Darkness.h"
#include "objects/Electricity.h"
#include "objects/ElectricityV.h"
#include "objects/EndBoss.h"
#include "objects/Explosion.h"
#include "objects/FactorySwitch.h"
#include "objects/Flame.h"
#include "objects/Generator.h"
#include "objects/IslandMachine1.h"
#include "objects/IslandMachine2.h"
#include "objects/MainMenu.h"
#include "objects/MineLight.h"
#include "objects/Miner1.h"
#include "objects/Miner2.h"
#include "objects/Miner3.h"
#include "objects/Mushroom.h"
#include "objects/Player.h"
#include "objects/PlayerDead.h"
#include "objects/SewerFence.h"
#include "objects/StairsUp.h"
#include "objects/Submarine.h"
#include "objects/Teleporter.h"
#include "objects/Televator.h"
#include "objects/Torch.h"

namespace minit {

void gml_Object_Darkness_Create_0(objects::Darkness& self) {
	self.darkshader = 0;
	self.dark = surface_create(320, 240);
	surface_set_target(self.dark);
	draw_clear(c_white);
	surface_reset_target();
	if (UberCont.item_got[ITEM_FLASHLIGHT] == 1) {
		snd_play(sndFlashlightOn);
	}
}

void gml_Object_Darkness_Draw_0(objects::Darkness& self) {
	if (UberCont.demo == 1 || UberCont.public_ == 0) {
		if (instance_exists(GameCont)) {
			if (GameCont.screenshotting == 1) {
				return;
			}
		}
	}
	draw_set_blend_mode_ext(bm_inv_src_alpha, bm_src_alpha);
	if (surface_exists(self.dark)) {
		draw_surface(self.dark, 0, 0);
		draw_set_color(c_white);
		draw_rectangle(-100, -100, __view_get(VIEW_W, 0) + 100, 0, true);
		draw_rectangle(-100, 0, 0, __view_get(VIEW_H, 0), true);
		draw_rectangle(__view_get(VIEW_W, 0), 0, __view_get(VIEW_W, 0) + 100, __view_get(VIEW_H, 0), true);
		draw_rectangle(-100, __view_get(VIEW_H, 0), __view_get(VIEW_W, 0) + 100, __view_get(VIEW_H, 0) + 100, true);
	}
	draw_set_blend_mode(bm_normal);
}

void gml_Object_Darkness_Other_5(objects::Darkness& self) {
	if (surface_exists(self.dark)) {
		surface_free(self.dark);
	}
}

void gml_Object_Darkness_PreCreate_0(objects::Darkness& self) {
	event_inherited();
}

void gml_Object_Darkness_Step_0(objects::Darkness& self) {
	if (!surface_exists(self.dark)) {
		self.dark = surface_create(320, 240);
		surface_set_target(self.dark);
		draw_clear(c_white);
		surface_reset_target();
	}
	if (!instance_exists(PauseMenu)) {
		surface_set_target(self.dark);
		draw_clear_alpha(c_white, 0);
		if (UberCont.item_got[ITEM_FLASHLIGHT] == 1) {
			for (auto& self : with<objects::Player>()) {
				self.alarm[1] = 2;
				draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
				if (instance_exists(PostBossDarkness)) {
					draw_sprite(sprDark160, -1, round(self.x / 16) * 16 - 32, round(self.y / 16) * 16);
					draw_sprite(sprDark160, -1, round(self.x / 16) * 16 + 32, round(self.y / 16) * 16);
					draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 - 32);
					draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 + 32);
				}
			}
			for (auto& self : with<objects::PlayerDead>()) {
				draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
			}
		}
		for (auto& self : with<objects::MainMenu>()) {
			draw_sprite(sprDark160, -1, round(10) * 16, round(7.5) * 16);
			draw_sprite(sprDark160, -1, round(10) * 16 - 32, round(7.5) * 16);
			draw_sprite(sprDark160, -1, round(10) * 16 + 32, round(7.5) * 16);
			draw_sprite(sprDark160, -1, round(10) * 16, round(7.5) * 16 - 32);
			draw_sprite(sprDark160, -1, round(10) * 16, round(7.5) * 16 + 32);
		}
		for (auto& self : with<objects::Credits>()) {
			draw_sprite(sprDark160, -1, round(10) * 16, round(7.5) * 16);
			draw_sprite(sprDark160, -1, round(10) * 16 - 32, round(7.5) * 16);
			draw_sprite(sprDark160, -1, round(10) * 16 + 32, round(7.5) * 16);
			draw_sprite(sprDark160, -1, round(10) * 16, round(7.5) * 16 - 32);
			draw_sprite(sprDark160, -1, round(10) * 16, round(7.5) * 16 + 32);
		}
		for (auto& self : with<objects::StairsUp>()) {
			if (instance_exists(GameCont)) {
				if (!(GameCont.mapx == 11 && GameCont.mapy == 8)) {
					draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
				}
			}
		}
		for (auto& self : with<objects::Explosion>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::BossIntro>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::BossExplosion>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::BigLight>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16 - 32, round(self.y / 16) * 16);
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16 + 32, round(self.y / 16) * 16);
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 - 32);
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 + 32);
		}
		for (auto& self : with<objects::Submarine>()) {
			if (self.x > 40 && self.x < room_width - 40) {
				draw_sprite(sprDark160, -1, round(self.x / 16) * 16 - 32, round(self.y / 16) * 16);
				draw_sprite(sprDark160, -1, round(self.x / 16) * 16 + 32, round(self.y / 16) * 16);
				draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 - 32);
				draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 + 32);
			}
		}
		for (auto& self : with<objects::Teleporter>()) {
			if (instance_exists(GameCont)) {
				if (!(GameCont.mapx == 10 && GameCont.mapy == 8)) {
					draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
				}
			}
		}
		for (auto& self : with<objects::Televator>()) {
			if (self.sprite_index == sprTelevatorOn) {
				draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
			}
		}
		for (auto& self : with<objects::IslandMachine1>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::IslandMachine2>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::FactorySwitch>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Mushroom>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16 - 32, round(self.y / 16) * 16);
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16 + 32, round(self.y / 16) * 16);
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 - 32);
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 + 32);
		}
		for (auto& self : with<objects::MineLight>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16 - 32, round(self.y / 16) * 16);
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16 + 32, round(self.y / 16) * 16);
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 - 32);
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16 + 32);
		}
		for (auto& self : with<objects::Boss>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Generator>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::EndBoss>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::BossPart2>()) {
			if (self.sprite_index != sprBossPart2) {
				draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
			}
		}
		for (auto& self : with<objects::BossPart3>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::BossCircle>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::BossBurst>()) {
			draw_sprite(sprDark160, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Torch>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::ElectricityV>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Electricity>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Miner1>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Miner2>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Miner3>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::ConveyorBeltNPC>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::Flame>()) {
			draw_sprite(sprDark96, -1, round(self.x / 16) * 16, round(self.y / 16) * 16);
		}
		for (auto& self : with<objects::SewerFence>()) {
			if (self.x != self.xstart) {
				draw_sprite(sprDark96, -1, round((self.xstart + 16) / 16) * 16, round(self.ystart / 16) * 16);
			}
		}
		surface_reset_target();
	}
}

}  // namespace minit
