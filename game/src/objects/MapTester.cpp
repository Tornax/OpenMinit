#include "minit/game.h"
#include "objects/MapTester.h"

namespace minit {

void gml_Object_MapTester_Create_0(objects::MapTester& self) {
	var myx = 0;
	var myy = 0;
	for (int count = repeats(20); count > 0; count--) {
		for (int count = repeats(20); count > 0; count--) {
			self.dun.at(myx, myy) = -1;
			self.hom.at(myx, myy) = -1;
			self.rom.at(myx, myy) = -1;
			myx += 1;
		}
		myx = 0;
		myy += 1;
	}
	myx = 0;
	myy = 0;
	for (int count = repeats(20); count > 0; count--) {
		for (int count = repeats(20); count > 0; count--) {
			if (file_exists(working_directory + "\\map\\dun_" + string(myx) + "_" + string(myy) + ".png")) {
				snd_play(sndSword3);
				self.dun.at(myx, myy) = sprite_add(working_directory + "\\map\\dun_" + string(myx) + "_" + string(myy) + ".png", 0, false, false, 0, 0);
			}
			if (file_exists(working_directory + "\\map\\rom_" + string(myx) + "_" + string(myy) + ".png")) {
				self.rom.at(myx, myy) = sprite_add(working_directory + "\\map\\rom_" + string(myx) + "_" + string(myy) + ".png", 0, false, false, 0, 0);
			}
			if (file_exists(working_directory + "\\map\\hom_" + string(myx) + "_" + string(myy) + ".png")) {
				self.hom.at(myx, myy) = sprite_add(working_directory + "\\map\\hom_" + string(myx) + "_" + string(myy) + ".png", 0, false, false, 0, 0);
			}
			myx += 1;
		}
		myx = 0;
		myy += 1;
	}
	self.x -= 1920;
	self.y -= 960;
	display_set_gui_size(display_get_width(), display_get_height());
	display_set_gui_maximise(1, 1, 0, 0);
}

void gml_Object_MapTester_Draw_0(objects::MapTester& self) {
	draw_set_valign(fa_top);
	draw_set_halign(fa_left);
	draw_set_color(c_white);
	var txt = "THIS IS FOR DEVELOPMENT PURPOSES ONLY#ARROW KEYS TO MOVE AROUND#HOLD D TO SHOW DUNGEONS#HOLD H TO SHOW HOMES#HOLD G FOR GRID#HOLD Z FOR ZOOM (TOP LEFT)#ESCAPE TO QUIT VIEWER";
	draw_text(4, 4, string_hash_to_newline(txt));
}

void gml_Object_MapTester_Draw_64(objects::MapTester& self) {
	var myx = 0;
	var myy = 0;
	draw_set_color(c_red);
	for (int count = repeats(20); count > 0; count--) {
		for (int count = repeats(20); count > 0; count--) {
			if (keyboard_check('D')) {
				if (self.dun.at(myx, myy) != -1) {
					draw_sprite(self.dun.at(myx, myy), 0, self.x + myx * 320, self.y + myy * 240);
				}
			} else if (keyboard_check('H')) {
				if (self.hom.at(myx, myy) != -1) {
					draw_sprite(self.hom.at(myx, myy), 0, self.x + myx * 320, self.y + myy * 240);
				}
			} else if (self.rom.at(myx, myy) != -1) {
				draw_sprite(self.rom.at(myx, myy), 0, self.x + myx * 320, self.y + myy * 240);
			}
			if (keyboard_check('G')) {
				draw_text(self.x + myx * 320 + 2, self.y + myy * 240 + 2, string_hash_to_newline(string(myx) + "_" + string(myy)));
				draw_line(self.x + myx * 320, 0, self.x + myx * 320, display_get_height());
			}
			myx += 1;
		}
		if (keyboard_check('G')) {
			draw_line(0, self.y + myy * 240, display_get_width(), self.y + myy * 240);
		}
		myx = 0;
		myy += 1;
	}
}

void gml_Object_MapTester_KeyPress_27(objects::MapTester& self) {
	action_restart_game();
}

void gml_Object_MapTester_PreCreate_0(objects::MapTester& self) {
	event_inherited();
}

void gml_Object_MapTester_Step_0(objects::MapTester& self) {
	if (keyboard_check_pressed(vk_right)) {
		self.x += 320;
	}
	if (keyboard_check_pressed(vk_left)) {
		self.x -= 320;
	}
	if (keyboard_check_pressed(vk_up)) {
		self.y -= 240;
	}
	if (keyboard_check_pressed(vk_down)) {
		self.y += 240;
	}
	if (keyboard_check_pressed('Z')) {
		display_set_gui_size(640, 480);
	}
	if (keyboard_check_released('Z')) {
		display_set_gui_size(display_get_width(), display_get_height());
		display_set_gui_maximise(1, 1, 0, 0);
	}
}

}  // namespace minit
