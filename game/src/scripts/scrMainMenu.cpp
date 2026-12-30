#include "minit/game.h"

namespace minit {

void scrMainMenu() {
	var optnCount = 0;
	if (UberCont.console) {
		self.option_ID[optnCount] = "CONTINUE";
		self.option_text[optnCount] = scrLine(3);
		self.option_expl[optnCount] = scrLine(186);
		optnCount++;
		var continueOption = 0;
		for (var slotCounter = 0; slotCounter < 3; slotCounter++) {
			if (!scrGetValueFromSlot(slotCounter, "slotIsEmpty")) {
				continueOption = 1;
			}
		}
		if (UberCont.loadingSuccessful == 0 || !continueOption) {
			optnCount = 0;
		}
		self.option_ID[optnCount] = "NEW GAME";
		if (UberCont.vict_unlock_mary == 1 || UberCont.vict_unlock_second == 1) {
			self.option_text[optnCount] = scrLine(8);
		} else {
			self.option_text[optnCount] = scrLine(4);
		}
		self.option_expl[optnCount] = scrLine(187);
		self.newGameIndex = optnCount;
		optnCount++;
		self.option_ID[optnCount] = "SETTINGS";
		self.option_text[optnCount] = scrLine(5);
		self.option_expl[optnCount] = scrLine(188);
		self.settingsIndex = optnCount;
		self.maxoption = optnCount;
	} else {
		self.option_ID[optnCount] = "CONTINUE";
		self.option_text[optnCount] = scrLine(3);
		self.option_expl[optnCount] = scrLine(186);
		optnCount++;
		if (UberCont.loadingSuccessful == 0) {
			optnCount = 0;
		}
		self.option_ID[optnCount] = "NEW GAME";
		if (UberCont.vict_unlock_mary == 1 || UberCont.vict_unlock_second == 1) {
			self.option_text[optnCount] = scrLine(8);
		} else {
			self.option_text[optnCount] = scrLine(4);
		}
		self.option_expl[optnCount] = scrLine(187);
		self.newGameIndex = optnCount;
		optnCount++;
		self.option_ID[optnCount] = "SETTINGS";
		self.option_text[optnCount] = scrLine(5);
		self.option_expl[optnCount] = scrLine(188);
		self.settingsIndex = optnCount;
		optnCount++;
		self.option_ID[optnCount] = "QUIT";
		self.option_text[optnCount] = scrLine(6);
		self.option_expl[optnCount] = scrLine(189);
		optnCount++;
		self.option_ID[optnCount] = "MAP VIEW";
		self.option_text[optnCount] = scrLine(7);
		self.option_expl[optnCount] = "MAP VIEW - DEV BUILD ONLY";
		if (UberCont.public_ == 1) {
			self.maxoption = optnCount - 1;
		} else {
			self.maxoption = optnCount;
		}
	}
	self.newg_ID[RUN_NORMAL] = "NORMAL";
	self.newg_text[RUN_NORMAL] = scrLine(9);
	self.newg_expl[RUN_NORMAL] = scrLine(190);
	self.newg_ID[RUN_SECOND] = "SECOND RUN";
	self.newg_text[RUN_SECOND] = scrLine(10);
	self.newg_expl[RUN_SECOND] = scrLine(191);
	self.newg_ID[RUN_MARY] = "MARY'S MODE";
	self.newg_text[RUN_MARY] = scrLine(11);
	self.newg_expl[RUN_MARY] = scrLine(192);
	if (UberCont.vict_unlock_mary == 1) {
		self.maxnewg = 2;
	} else if (UberCont.vict_unlock_second == 1) {
		self.maxnewg = 1;
	} else {
		self.maxnewg = 0;
	}
	if (UberCont.demo == 1 && UberCont.quittable == 1) {
		self.option_text[0] = "PLAY DEMO";
		self.option_text[1] = "QUIT";
		self.maxoption = 1;
	}
}

}  // namespace minit
