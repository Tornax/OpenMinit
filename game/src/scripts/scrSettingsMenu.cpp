#include "minit/game.h"

namespace minit {

void scrSettingsMenu() {
	if (UberCont.console) {
		self.smen_ID[0] = "DARKNESS";
		self.smen_name[0] = scrLine(17);
		self.smen_text[0] = scrLine(18);
		self.smen_ID[1] = "BRIGHTNESS";
		self.smen_name[1] = scrLine(19);
		self.smen_text[1] = scrLine(20);
		self.smen_ID[2] = "MUSIC VOLUME";
		self.smen_name[2] = scrLine(21);
		self.smen_text[2] = scrLine(22);
		self.smen_ID[3] = "SFX VOLUME";
		self.smen_name[3] = scrLine(23);
		self.smen_text[3] = scrLine(24);
		self.smen_ID[4] = "FREEZE FRAMES";
		self.smen_name[4] = scrLine(25);
		self.smen_text[4] = scrLine(26);
		self.smen_ID[5] = "SCREEN SHAKE";
		self.smen_name[5] = scrLine(27);
		self.smen_text[5] = scrLine(28);
		self.smen_ID[6] = "SPEEDRUN";
		self.smen_name[6] = scrLine(666);
		self.smen_text[6] = scrLine(667);
		self.smen_ID[7] = "VEGAN";
		self.smen_name[7] = scrLine(33);
		self.smen_text[7] = scrLine(34);
		self.smen_ID[8] = "LANGUAGE";
		self.smen_name[8] = scrLine(31);
		self.smen_text[8] = scrLine(32);
		self.smen_ID[9] = "CONTROLS";
		self.smen_name[9] = scrLine(29);
		self.smen_text[9] = scrLine(30);
		self.smen_ID[10] = "DELETE DATA";
		self.smen_name[10] = scrLine(35);
		self.smen_text[10] = scrLine(36);
		self.maxsetting = 10;
	} else {
		self.smen_ID[0] = "FULL SCREEN";
		self.smen_name[0] = scrLine(15);
		self.smen_text[0] = scrLine(16);
		self.smen_ID[1] = "DARKNESS";
		self.smen_name[1] = scrLine(17);
		self.smen_text[1] = scrLine(18);
		self.smen_ID[2] = "BRIGHTNESS";
		self.smen_name[2] = scrLine(19);
		self.smen_text[2] = scrLine(20);
		self.smen_ID[3] = "MUSIC VOLUME";
		self.smen_name[3] = scrLine(21);
		self.smen_text[3] = scrLine(22);
		self.smen_ID[4] = "SFX VOLUME";
		self.smen_name[4] = scrLine(23);
		self.smen_text[4] = scrLine(24);
		self.smen_ID[5] = "FREEZE FRAMES";
		self.smen_name[5] = scrLine(25);
		self.smen_text[5] = scrLine(26);
		self.smen_ID[6] = "SCREEN SHAKE";
		self.smen_name[6] = scrLine(27);
		self.smen_text[6] = scrLine(28);
		self.smen_ID[7] = "SPEEDRUN";
		self.smen_name[7] = scrLine(666);
		self.smen_text[7] = scrLine(667);
		self.smen_ID[8] = "VEGAN";
		self.smen_name[8] = scrLine(33);
		self.smen_text[8] = scrLine(34);
		self.smen_ID[9] = "LANGUAGE";
		self.smen_name[9] = scrLine(31);
		self.smen_text[9] = scrLine(32);
		self.smen_ID[10] = "CONTROLS";
		self.smen_name[10] = scrLine(29);
		self.smen_text[10] = scrLine(30);
		self.smen_ID[11] = "DELETE DATA";
		self.smen_name[11] = scrLine(35);
		self.smen_text[11] = scrLine(36);
		self.maxsetting = 11;
	}
}

}  // namespace minit
