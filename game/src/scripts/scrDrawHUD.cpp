#include "minit/game.h"
#include "objects/npc.h"

namespace minit {

void scrDrawHUD() {
	var nohud = 0;
	var timestop = 0;
	var subject = Player;
	var timesubject = GameCont;
	if (instance_exists(PauseMenu)) {
		if (PauseMenu.gothealth == 1) {
			timesubject = PauseMenu;
			subject = PauseMenu;
		}
	}
	if (instance_exists(GameCont)) {
		timestop = GameCont.timestop;
		nohud = GameCont.nohud;
	}
	if (!instance_exists(Photo) && nohud == 0) {
		var hudy = __view_get(VIEW_Y, 0) + 6;
		if (UberCont.item_got[ITEM_CURSE] == 1 && self.hudx < 0 && UberCont.mary == 0) {
			self.hudx += 5;
		}
		if (UberCont.showcoin > 0) {
			UberCont.showcoin -= 1;
			if (UberCont.coinx < 0) {
				UberCont.coinx += 5;
			}
		} else if (UberCont.coinx > -100) {
			UberCont.coinx -= 5;
		}
		if (UberCont.showtent > 0) {
			UberCont.showtent -= 1;
			if (UberCont.tentx < 0) {
				UberCont.tentx += 5;
			}
		} else if (UberCont.tentx > -100) {
			UberCont.tentx -= 5;
		}
		if (UberCont.showshrd > 0) {
			UberCont.showshrd -= 1;
			if (UberCont.shrdx < 0) {
				UberCont.shrdx += 5;
			}
		} else if (UberCont.shrdx > -100) {
			UberCont.shrdx -= 5;
		}
		if (timestop == 0) {
			if (UberCont.item_got[ITEM_CURSE] == 1 && !(instance_exists(GameOver) && instance_exists(E3DemoCont)) && UberCont.mary == 0) {
				if (instance_exists(timesubject)) {
					draw_set_font(fntM);
					draw_set_halign(fa_left);
					draw_set_valign(fa_top);
					var tim = string(round(at(timesubject).time / 60));
					if (round(at(timesubject).time / 60) < 10) {
						tim = "0" + tim;
					}
					if (frac(at(timesubject).time / 60) >= 0.5 && (at(timesubject).time / 60 < 10 || instance_exists(PlayerCredits))) {
						draw_hudrect_inv_scaled(__view_get(VIEW_X, 0) + 5 + self.hudx, hudy, __view_get(VIEW_X, 0) + 28 + self.hudx);
						draw_set_color(c_black);
						draw_text_scaled(__view_get(VIEW_X, 0) + 9 + self.hudx, hudy + 4, string_hash_to_newline(tim));
					} else {
						draw_hudrect_scaled(__view_get(VIEW_X, 0) + 5 + self.hudx, hudy, __view_get(VIEW_X, 0) + 28 + self.hudx);
						draw_text_outline_scaled(__view_get(VIEW_X, 0) + 9 + self.hudx, hudy + 4, tim);
						if (UberCont.speedrunmode == 1) {
							draw_set_font(UberCont.font);
							var fntBuffer = getFontBuffer() - 2;
							var stim = scrTime(UberCont.time);
							var srun = scrLine(160) + ": " + " " + string(UberCont.runs);
							var timeWidth = string_width(stim) / 2;
							draw_hudrect_scaled(view_xview[0] + view_wview[0] - 12 - timeWidth, hudy, view_xview[0] + view_wview[0] - 5);
							draw_text_outline_scaled(view_xview[0] + view_wview[0] - 8 - timeWidth, hudy + 4 + fntBuffer, stim);
							var runTextWidth = string_width(srun) / 2;
							show_debug_message(srun);
							draw_hudrect_scaled(view_xview[0] + view_wview[0] - 16 - runTextWidth, hudy + 18, view_xview[0] + view_wview[0] - 5);
							draw_sprite(sprHUDSpeedrun, 0, view_xview[0] + view_wview[0] - 12 - runTextWidth, hudy + 19);
							draw_text_outline_scaled(view_xview[0] + view_wview[0] - 8 - runTextWidth, hudy + 22 + fntBuffer, srun);
						}
					}
					draw_set_font(UberCont.font);
				}
			}
		}
		draw_set_font(fntM);
		draw_set_halign(fa_left);
		draw_set_valign(fa_top);
		draw_hudrect_scaled(__view_get(VIEW_X, 0) + 5 + UberCont.coinx, hudy + 18, __view_get(VIEW_X, 0) + 26 + UberCont.coinx + string_width(string_hash_to_newline(string(UberCont.coins))) / 2);
		ensureTextSurface();
		surface_set_target(UberCont.textSurface);
		draw_sprite_ext(sprHUDCoin, 0, (__view_get(VIEW_X, 0) + 8 + UberCont.coinx) * 2, (hudy + 20) * 2, 2, 2, 0, c_white, 1);
		surface_reset_target();
		draw_text_outline_scaled(__view_get(VIEW_X, 0) + 22 + UberCont.coinx, hudy + 22, string(UberCont.coins));
		draw_set_font(UberCont.font);
		if (instance_exists(subject)) {
			draw_hudrect_scaled(__view_get(VIEW_X, 0) + 30 + 3 + self.hudx - UberCont.mary * 3, hudy, __view_get(VIEW_X, 0) + at(subject).maxhealth * 12 + 8 + 30 + self.hudx - UberCont.mary * 3);
			var dix = 0;
			for (int count = repeats(at(subject).maxhealth); count > 0; count--) {
				ensureTextSurface();
				surface_set_target(UberCont.textSurface);
				if (at(subject).my_health > dix) {
					draw_sprite_ext(sprHUDHeart, 0, (__view_get(VIEW_X, 0) + dix * 12 + 6 + 30 + self.hudx - UberCont.mary * 3) * 2, hudy * 2, 2, 2, 0, c_white, 1);
				} else {
					draw_sprite_ext(sprHUDHeart, 1, (__view_get(VIEW_X, 0) + dix * 12 + 6 + 30 + self.hudx - UberCont.mary * 3) * 2, hudy * 2, 2, 2, 0, c_white, 1);
				}
				surface_reset_target();
				dix += 1;
			}
		}
	}
	if (!instance_exists(ItemGot) && !instance_exists(PauseMenu)) {
		if (!instance_exists(Photo) && !instance_exists(GameOver)) {
			if (instance_exists(HouseText)) {
				self.myx = __view_get(VIEW_X, 0) + __view_get(VIEW_W, 0) / 2;
				self.myy = __view_get(VIEW_Y, 0) + __view_get(VIEW_H, 0);
				draw_set_halign(fa_center);
				draw_tutorial(self.myx, self.myy - 17 + self.tuty, scrLine(142), sprButtons, PROMPT_MOVE);
				if (self.tuty > 0) {
					self.tuty -= 4;
				}
			} else {
				scrTutorial();
			}
		}
		for (auto& self : with<objects::npc>()) {
			scrDrawNPCText(round(self.x) + 8, round(self.y) - 10 - round(sin(self.wave) * 1.5), self.drawtext);
		}
	}
	if (UberCont.public_ == 0 && keyboard_check('G')) {
		draw_text_outline_scaled(50, 50, string(GameCont.mapx) + "_" + string(GameCont.mapy) + "#" + string(room_get_name(room)));
	}
}

}  // namespace minit
