#include "minit/game.h"
#include "objects/Box.h"
#include "objects/TreeBottom.h"

namespace minit {

void scrTutorial() {
	self.myx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2;
	self.myy = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0);
	draw_set_halign(fa_center);
	if (UberCont.tutorial[TUTORIAL_PUSH] == TIP_ACTIVE) {
		self.box = 0;
		for (auto& self : with<objects::Box>()) {
			if (self.visible == true) {
				other.box += 1;
			}
		}
	}
	if (UberCont.tutorial[TUTORIAL_CUT_TREES] == TIP_ACTIVE) {
		self.trees = 0;
		for (auto& self : with<objects::TreeBottom>()) {
			if (self.visible == true) {
				other.trees += 1;
			}
		}
	}
	self.wep = -1;
	if (instance_exists(Player)) {
		self.wep = Player.wep;
	}
	if (UberCont.tutorial[TUTORIAL_WALK] == TIP_ACTIVE) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(133), sprButtons, PROMPT_MOVE);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	} else if (UberCont.tutorial[TUTORIAL_SWORD] == TIP_ACTIVE && self.wep == WEP_SWORD) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(134), sprButtons, PROMPT_USE);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	} else if (UberCont.tutorial[TUTORIAL_RESTART] == TIP_ACTIVE && UberCont.runs > 2 && GameCont.mapx == 10 && GameCont.mapy == 10 && GameCont.maphom == 1 && UberCont.item_got[ITEM_SWORD] == 1) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(135), sprButtons, PROMPT_RETRY);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	} else if (UberCont.tutorial[TUTORIAL_PUSH] == TIP_ACTIVE && self.box > 0) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(136), sprButtons, PROMPT_MOVE);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	} else if (UberCont.tutorial[TUTORIAL_THROW] == TIP_ACTIVE && self.wep == WEP_SWORD) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(137), sprButtons, PROMPT_USE);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	} else if (UberCont.tutorial[TUTORIAL_RUN] == TIP_ACTIVE) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(138), sprButtons, PROMPT_MOVE);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	} else if (UberCont.tutorial[TUTORIAL_CUT_TREES] == TIP_ACTIVE && self.wep == WEP_SWORD && self.trees > 0) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(139), sprButtons, PROMPT_USE);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	} else if (UberCont.tutorial[TUTORIAL_CAMERA] == TIP_ACTIVE && self.wep == WEP_CAMERA && !instance_exists(Photo)) {
		draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(140), sprButtons, PROMPT_USE);
		if (self.tuty > 0) {
			self.tuty -= 4;
		}
	}
}

}  // namespace minit
