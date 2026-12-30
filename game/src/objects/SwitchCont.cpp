#include "minit/game.h"
#include "objects/SwitchCont.h"

namespace minit {

void gml_Object_SwitchCont_Create_0(objects::SwitchCont& self) {
	self.usingExtension = 0;
	switch_controller_support_set_defaults();
	show_debug_message("Single Player Only");
	switch_controller_support_set_singleplayer_only(1);
	if (self.usingExtension) {
		self.pingString = extension_stubfunc_string();
		show_debug_message(self.pingString);
	}
	self.joyconState = 0;
	self.lastGamepad = -1;
	self.gamePadType = PAD_DUAL;
}

void gml_Object_SwitchCont_Other_75(objects::SwitchCont& self) {
	var type = ds_map_find_value(async_load, "event_type");
	var pad_index = ds_map_find_value(async_load, "pad_index");
	show_debug_message("pad index is: " + string(pad_index));
	show_debug_message("event type is: " + string(type));
	if (pad_index != pointer_null && pad_index >= 0) {
		var deviceType = gamepad_get_description(pad_index);
		show_debug_message("device type is" + string(deviceType));
		if (type == "gamepad discovered") {
			if (UberCont.activeGamepad == -1) {
				show_debug_message("Using Controller: " + string(pad_index));
				UberCont.activeGamepad = pad_index;
			}
			if (pad_index == UberCont.activeGamepad) {
				if (deviceType == "Joy-Con (L)") {
					show_debug_message("Joy-Con (L) type contoller");
					self.gamePadType = PAD_JOYCON_LEFT;
				} else if (deviceType == "Joy-Con (R)") {
					show_debug_message("Joy-Con (R) type contoller");
					self.gamePadType = PAD_JOYCON_RIGHT;
				} else {
					show_debug_message("dual type contoller");
					self.gamePadType = PAD_DUAL;
				}
			}
		}
	}
}

void gml_Object_SwitchCont_PreCreate_0(objects::SwitchCont& self) {
	event_inherited();
}

void gml_Object_SwitchCont_Step_0(objects::SwitchCont& self) {
	if (!self.usingExtension) {
		while (global.mainId < 0) {
			global.mainId = switch_accounts_select_account(1, 0, 0);
		}
	}
	if (UberCont.activeGamepad != -1 && !gamepad_is_connected(UberCont.activeGamepad)) {
		if (switch_controller_support_show() == 0) {
			UberCont.activeGamepad = switch_controller_support_get_selected_id();
			show_debug_message("Active gamepad is now: ");
			show_debug_message(UberCont.activeGamepad);
			self.joyconState = extension_stubfunc_real(UberCont.activeGamepad);
			show_debug_message("joycon state: ");
			show_debug_message(self.joyconState);
		}
	}
	if (UberCont.activeGamepad != -1 && UberCont.activeGamepad != self.lastGamepad) {
		self.joyconState = extension_stubfunc_real(UberCont.activeGamepad);
		show_debug_message("joycon state: ");
		show_debug_message(self.joyconState);
		self.lastGamepad = UberCont.activeGamepad;
	}
}

}  // namespace minit
