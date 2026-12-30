#include "minit/game.h"

namespace minit {

void scrTutorialDimensions(any argument0) {
	var btnLine = argument0;
	var btnIndex = string_pos("@", UberCont.lineStrings[btnLine]);
	var btnLineWidth = 0;
	var maxLineWidth = 0;
	var totalLineHeight = 0;
	var currentLine = 0;
	var fontBuffer = getFontBuffer();
	for (int count = repeats(UberCont.lineCounter + 1); count > 0; count--) {
		totalLineHeight += string_height(string_hash_to_newline(UberCont.lineStrings[currentLine]));
		if (string_width(string_hash_to_newline(UberCont.lineStrings[currentLine])) > maxLineWidth) {
			maxLineWidth = string_width(string_hash_to_newline(UberCont.lineStrings[currentLine]));
		}
		currentLine++;
	}
	show_debug_message(totalLineHeight);
	UberCont.cachedTutWidth = maxLineWidth + 2 * UberCont.tutorialSep + 2 * sprite_get_width(sprHUDRect9Slice) + 2 * UberCont.textOutline;
	UberCont.cachedTutHeight = totalLineHeight + UberCont.tutorialSep * UberCont.lineCounter + 2 * sprite_get_height(sprHUDRect9Slice) + 2 * UberCont.textOutline + fontBuffer;
	show_debug_message(UberCont.cachedTutHeight);
	var btnPos = string_pos("@", UberCont.lineStrings[btnLine]);
	if (btnPos != 0) {
		btnLineWidth = string_width(string_hash_to_newline(UberCont.lineStrings[btnLine]));
		var precedingWidth = string_width(string_hash_to_newline(string_copy(UberCont.lineStrings[btnLine], 1, btnPos - 1)));
		UberCont.cachedTutBtnX = 0 - btnLineWidth / 2 + precedingWidth;
		totalLineHeight = 0;
		currentLine = 0;
		for (int count = repeats(btnLine); count > 0; count--) {
			totalLineHeight += string_height(string_hash_to_newline(UberCont.lineStrings[currentLine]));
			currentLine++;
		}
		UberCont.cachedTutBtnY = totalLineHeight + UberCont.tutorialSep * btnLine + fontBuffer + UberCont.textOutline + sprite_get_height(sprHUDRect9Slice);
	}
}

}  // namespace minit
