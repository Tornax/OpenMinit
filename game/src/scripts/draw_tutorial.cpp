#include "minit/game.h"

namespace minit {

void draw_tutorial(any argument0, any argument1, any argument2, any argument3, any argument4) {
	var but;
	ensureTextSurface();
	var surface = UberCont.textSurface;
	surface_set_target(surface);
	var fontBuffer = getFontBuffer();
	var originX = argument0 * 2;
	var originY = argument1 * 2;
	var magicOffsetY = 22;
	originY += magicOffsetY;
	var txt = argument2;
	var img = argument3;
	var num = argument4;
	if (UberCont.usesgamepad == 0) {
		if (num == PROMPT_MOVE) {
			if (UberCont.key[BIND_UP] == vk_up && UberCont.key[BIND_DOWN] == vk_down && UberCont.key[BIND_RIGHT] == vk_right && UberCont.key[BIND_LEFT] == vk_left) {
				but = scrLine(132);
			} else {
				but = scrGetKey(UberCont.key[BIND_UP]) + "," + scrGetKey(UberCont.key[BIND_DOWN]) + "," + scrGetKey(UberCont.key[BIND_RIGHT]) + "," + scrGetKey(UberCont.key[BIND_LEFT]);
			}
		}
		if (num == PROMPT_USE) {
			but = scrGetKey(UberCont.key[BIND_USE]);
		}
		if (num == PROMPT_RETRY) {
			but = scrGetKey(UberCont.key[BIND_RETRY]);
		}
		txt = string_replace(txt, "@", string(but));
	}
	if (UberCont.usesgamepad == 1) {
		var spriteOrText;
		switch (caseOf(num)) {
		case PROMPT_MOVE:
			but = gp_padu;
			spriteOrText = "sprite";
			break;
		case PROMPT_USE:
			but = UberCont.button[BIND_USE];
			spriteOrText = scrButtonDisplayType(but);
			break;
		case PROMPT_RETRY:
			but = UberCont.button[BIND_RETRY];
			spriteOrText = scrButtonDisplayType(but);
			break;
		case PROMPT_SELECT:
			but = gp_select;
			spriteOrText = scrButtonDisplayType(but);
			break;
		}
		if (spriteOrText == "text") {
			but = scrGetButtonString(but);
			txt = string_replace(txt, "@", string(but));
		}
		if (spriteOrText == "sprite") {
			num = scrButtonSpriteIndex(but);
			if (UberCont.font == fntJPTest) {
				txt = string_replace(txt, "@", "@ ");
			} else if (UberCont.font == fntKorean) {
				txt = string_replace(txt, "@", "@   ");
			}
		}
	}
	var maxWidth = surface_get_width(surface) - 2 * UberCont.tutorialSep - 2 * sprite_get_width(sprHUDRect9Slice);
	if (txt != UberCont.cachedTutText) {
		UberCont.cachedTutText = txt;
		UberCont.btnLine = scrTutorialParse(txt, maxWidth);
		scrTutorialDimensions(UberCont.btnLine);
	}
	draw_hudrect_9slice(originX - UberCont.cachedTutWidth / 2, originY - UberCont.cachedTutHeight, UberCont.cachedTutWidth, UberCont.cachedTutHeight);
	var iterator = 0;
	self.offsetY = originY - UberCont.cachedTutHeight + sprite_get_height(sprHUDRect9Slice) + UberCont.textOutline + fontBuffer;
	for (int count = repeats(UberCont.lineCounter + 1); count > 0; count--) {
		draw_text_outline(originX, self.offsetY, UberCont.lineStrings[iterator]);
		self.offsetY += string_height(string_hash_to_newline(UberCont.lineStrings[iterator])) + UberCont.tutorialSep;
		iterator++;
	}
	if (UberCont.usesgamepad == 1) {
		if (os_type == os_ps4) {
			if (img == sprButtons) {
				img = sprButtonsPS4;
			}
		}
		if (os_type == os_tvos) {
			if (img == sprButtons) {
				img = sprButtonsSwitch;
			}
		}
		if (string_pos("@", UberCont.lineStrings[UberCont.btnLine]) != 0) {
			var atW;
			var atH;
			if (UberCont.font == fntJPTest) {
				atW = string_width("@ ");
				atH = string_height("@ ");
			} else if (UberCont.font == fntKorean) {
				atW = string_width("@   ");
				atH = string_height("@   ");
			} else {
				atW = string_width("@");
				atH = string_height("@");
			}
			var sprW = sprite_get_width(img) * 2;
			var sprH = sprite_get_height(img) * 2;
			var offX = atW / 2 - sprW / 2;
			var offY = atH / 2 - sprH / 2 - fontBuffer / 2;
			draw_sprite_stretched(sprHUDRect9Slice, 4, originX + UberCont.cachedTutBtnX, originY - UberCont.cachedTutHeight + UberCont.cachedTutBtnY, atW, atH);
			draw_sprite_stretched(img, num, originX + UberCont.cachedTutBtnX + offX, originY - UberCont.cachedTutHeight + UberCont.cachedTutBtnY + offY, sprite_get_width(img) * 2, sprite_get_width(img) * 2);
		}
	}
	surface_reset_target();
}

}  // namespace minit
