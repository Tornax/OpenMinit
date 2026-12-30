#include "minit/game.h"
#include "objects/UberCont.h"

namespace minit {

any scrBufferedLoad(any argument0, any argument1) {
	if (os_type == os_xboxone) {
		var user_id = xboxone_user_for_pad(self.activeGamepad);
		if (user_id == pointer_null) {
			self.loadingDone = 1;
			if (instance_exists(UberCont)) {
				for (auto& self : with<objects::UberCont>()) {
					scrResetSaveData();
				}
			}
			return pointer_null;
		}
		xboxone_set_savedata_user(user_id);
	}
	self.loadingDone = 0;
	self.loadingInProgress = 1;
	if (steam_initialised()) {
		if (steam_file_exists(argument0)) {
			self.loadString = steam_file_read(argument0);
			self.loadmap = json_decode(self.loadString);
			show_debug_message("read string from buffer " + self.loadString);
			self.loadingSuccessful = 1;
			scrLoad();
		}
		self.loadingDone = 1;
		self.loadingInProgress = 0;
	} else if (os_type == os_tvos) {
		switch_save_data_unmount();
		switch_save_data_mount(global.mainId);
		if (file_exists(argument0)) {
			var file = file_text_open_read(argument0);
			self.loadString = file_text_read_string(file);
			file_text_close(file);
			show_debug_message("read string from buffer " + self.loadString);
			self.loadmap = json_decode(self.loadString);
			scrLoad();
			self.loadingSuccessful = 1;
		}
		self.loadingDone = 1;
		self.loadingInProgress = 0;
	} else {
		self.loadbuff = buffer_create(1, buffer_grow, 1);
		buffer_async_group_begin("minitSaves");
		buffer_async_group_option("savepadindex", argument1);
		buffer_async_group_option("showdialog", 0);
		buffer_async_group_option("slottitle", "Minit");
		buffer_load_async(self.loadbuff, argument0, 0, -1);
		self.loadid = buffer_async_group_end();
	}
	return 0.0;
}

}  // namespace minit
