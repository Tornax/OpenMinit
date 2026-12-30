#include "minit/game.h"
#include "objects/BridgeBit.h"
#include "objects/BridgeGuard.h"
#include "objects/LilyBot.h"
#include "objects/LilyTop.h"

namespace minit {

void gml_Object_BridgeGuard_Create_0(objects::BridgeGuard& self) {
	event_inherited();
	if (UberCont.demo == 1) {
		self.my_text = "THOSE CREEPS GET ON MY NERVES!";
	} else {
		self.my_text = scrLine(367);
	}
	self.my_wtxt = scrLine(368);
	self.my_htxt = scrLine(369);
	self.my_idle = sprBridgeKeeper;
	self.my_talk = sprBridgeKeeperTalk;
	self.snd_name = "sndBridgeguard";
}

void gml_Object_BridgeGuard_PreCreate_0(objects::BridgeGuard& self) {
	event_inherited();
}

void gml_Object_BridgeGuard_Step_0(objects::BridgeGuard& self) {
	if (instance_number(enemy) == 0) {
		self.my_text = scrLine(370);
		self.my_idle = sprBridgeKeeperHappy;
		for (auto& self : with<objects::BridgeBit>()) {
			if (self.visible == false) {
				self.visible = true;
				for (auto& self : with<objects::LilyTop>()) {
					self.alarm[0] = 30;
				}
				for (auto& self : with<objects::LilyBot>()) {
					if (self.alarm[0] != 1) {
						snd_play(sndLily1);
						self.alarm[0] = 1;
					}
				}
			}
		}
	}
	event_inherited();
}

}  // namespace minit
