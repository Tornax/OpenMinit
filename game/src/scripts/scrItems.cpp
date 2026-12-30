#include "minit/game.h"

namespace minit {

void scrItems() {
	for (var i = 0; i < 30; i += 1) {
		self.item_got[i] = 0;
		self.item_nam[i] = scrLine(91);
		self.item_spr[i] = sprNoItem;
		self.tutorial[i] = TIP_LOCKED;
		if (UberCont.speedrunmode == 1) {
			self.tutorial[i] = TIP_DONE;
		}
		self.hpup_got[i] = 0;
		self.coin_got[i] = 0;
		self.thor_got[i] = 0;
		self.tent_got[i] = 0;
	}
	self.tutorial[TUTORIAL_WALK] = TIP_ACTIVE;
	self.coins = 0;
	self.items = 0;
	self.hpups = 0;
	self.shrds = 0;
	self.tents = 0;
	if (UberCont.demo == 1) {
		self.total_coin = 4;
		self.total_item = 5;
		self.total_hpup = 2;
		self.total_tent = 8;
	} else {
		self.total_coin = 19;
		self.total_item = 16;
		self.total_hpup = 6;
		self.total_tent = 8;
	}
	self.item_id[ITEM_CURSE] = "MYSTERIOUS CURSE";
	self.item_nam[ITEM_CURSE] = scrLine(92);
	self.item_spr[ITEM_CURSE] = sprItemCurse;
	self.item_txt[ITEM_CURSE] = scrLine(93);
	self.item_id[ITEM_SWORD] = "SWORD";
	self.item_nam[ITEM_SWORD] = scrLine(94);
	self.item_spr[ITEM_SWORD] = sprItemSword;
	self.item_txt[ITEM_SWORD] = scrLine(95);
	self.item_id[ITEM_COFFEE] = "COFFEE";
	self.item_nam[ITEM_COFFEE] = scrLine(96);
	self.item_spr[ITEM_COFFEE] = sprItemCoffee;
	self.item_txt[ITEM_COFFEE] = scrLine(97);
	self.item_id[ITEM_FLASHLIGHT] = "FLASHLIGHT";
	self.item_nam[ITEM_FLASHLIGHT] = scrLine(98);
	self.item_spr[ITEM_FLASHLIGHT] = sprItemFlashLight;
	self.item_txt[ITEM_FLASHLIGHT] = scrLine(99);
	self.item_id[ITEM_FLIPPERS] = "FLIPPERS";
	self.item_nam[ITEM_FLIPPERS] = scrLine(100);
	self.item_spr[ITEM_FLIPPERS] = sprItemSwim;
	self.item_txt[ITEM_FLIPPERS] = scrLine(101);
	self.item_id[ITEM_LIGHTHOUSE_KEY] = "LIGHTHOUSE KEY";
	self.item_nam[ITEM_LIGHTHOUSE_KEY] = scrLine(102);
	self.item_spr[ITEM_LIGHTHOUSE_KEY] = sprItemKey;
	self.item_txt[ITEM_LIGHTHOUSE_KEY] = scrLine(103);
	self.item_id[ITEM_WATERING_CAN] = "WATERING CAN";
	self.item_nam[ITEM_WATERING_CAN] = scrLine(104);
	self.item_spr[ITEM_WATERING_CAN] = sprItemWateringCan;
	self.item_txt[ITEM_WATERING_CAN] = scrLine(105);
	self.item_id[ITEM_SWORD_THROW] = "SWORD THROW";
	self.item_nam[ITEM_SWORD_THROW] = scrLine(106);
	self.item_spr[ITEM_SWORD_THROW] = sprItemThrow;
	self.item_txt[ITEM_SWORD_THROW] = scrLine(107);
	self.item_id[ITEM_FAST_SHOES] = "FAST SHOES";
	self.item_nam[ITEM_FAST_SHOES] = scrLine(108);
	self.item_spr[ITEM_FAST_SHOES] = sprItemShoes;
	self.item_txt[ITEM_FAST_SHOES] = scrLine(109);
	self.item_id[ITEM_GARDENING_GLOVES] = "GARDENING GLOVES";
	self.item_nam[ITEM_GARDENING_GLOVES] = scrLine(110);
	self.item_spr[ITEM_GARDENING_GLOVES] = sprItemGloves;
	self.item_txt[ITEM_GARDENING_GLOVES] = scrLine(111);
	self.item_id[ITEM_BOATWOOD] = "BOATWOOD";
	self.item_nam[ITEM_BOATWOOD] = scrLine(112);
	self.item_spr[ITEM_BOATWOOD] = sprItemBoat;
	self.item_txt[ITEM_BOATWOOD] = scrLine(113);
	global.cameraSaveFile = working_directory + "\\camera\\camera.ini";
	global.cameraRootUrl = "minit.camera/";
	if (file_exists(global.cameraSaveFile)) {
		ini_open(global.cameraSaveFile);
		global.cameraUserUrl = ini_read_string("camera", "user_url", "");
		ini_close();
		self.resultUrl = string_upper(string(global.cameraRootUrl) + string(global.cameraUserUrl));
	} else {
		self.resultUrl = scrLine(114);
	}
	self.item_id[ITEM_CAMERA] = "CAMERA";
	self.item_nam[ITEM_CAMERA] = scrLine(115);
	self.item_spr[ITEM_CAMERA] = sprItemCamera;
	self.item_txt[ITEM_CAMERA] = scrLineString(116, string(self.resultUrl));
	self.item_id[ITEM_BASEMENT_KEY] = "BASEMENT KEY";
	self.item_nam[ITEM_BASEMENT_KEY] = scrLine(117);
	self.item_spr[ITEM_BASEMENT_KEY] = sprItemBasement;
	self.item_txt[ITEM_BASEMENT_KEY] = scrLine(118);
	self.item_id[ITEM_MEGA_SWORD] = "MEGA SWORD";
	self.item_nam[ITEM_MEGA_SWORD] = scrLine(119);
	self.item_spr[ITEM_MEGA_SWORD] = sprItemMegaSword;
	self.item_txt[ITEM_MEGA_SWORD] = scrLine(120);
	self.item_id[ITEM_FIRE_EXTINGUISHER] = "FIRE EXTINGUISHER";
	self.item_nam[ITEM_FIRE_EXTINGUISHER] = scrLine(121);
	self.item_spr[ITEM_FIRE_EXTINGUISHER] = sprItemExtinguisher;
	self.item_txt[ITEM_FIRE_EXTINGUISHER] = scrLine(122);
	self.item_id[ITEM_BROKEN_SWORD] = "BROKEN SWORD";
	self.item_nam[ITEM_BROKEN_SWORD] = scrLine(123);
	self.item_spr[ITEM_BROKEN_SWORD] = sprItemBrokenSword;
	self.item_txt[ITEM_BROKEN_SWORD] = scrLine(124);
	self.item_id[ITEM_PRESS_PASS] = "PRESS PASS";
	self.item_nam[ITEM_PRESS_PASS] = scrLine(164);
	self.item_spr[ITEM_PRESS_PASS] = sprPressPass;
	self.item_txt[ITEM_PRESS_PASS] = scrLine(165);
	self.item_id[ITEM_TURBO_INK] = "TURBO INK";
	self.item_nam[ITEM_TURBO_INK] = scrLine(166);
	self.item_spr[ITEM_TURBO_INK] = sprTurboInk;
	self.item_txt[ITEM_TURBO_INK] = scrLine(167);
	self.item_id[ITEM_GRINDER] = "GRINDER";
	self.item_nam[ITEM_GRINDER] = scrLine(168);
	self.item_spr[ITEM_GRINDER] = sprItemGrinder;
	self.item_txt[ITEM_GRINDER] = scrLine(169);
	self.item_id[ITEM_TROPHY] = "TROPHY";
	self.item_nam[ITEM_TROPHY] = scrLine(170);
	self.item_spr[ITEM_TROPHY] = sprItemTrophy;
	self.item_txt[ITEM_TROPHY] = scrLine(171);
	self.maxitem = 19;
}

}  // namespace minit
