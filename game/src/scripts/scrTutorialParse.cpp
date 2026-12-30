#include "minit/game.h"

namespace minit {

any scrTutorialParse(any argument0, any argument1) {
	self.txt = argument0;
	self.maxW = argument1;
	UberCont.lineCounter = 0;
	var currentChar = "";
	var lastBreakpoint = -1;
	var charIndex = 1;
	var btnLine = 0;
	var lineStart = 1;
	var btnFound = 0;
	var btnIndex = 0;
	self.txt = string_replace_all(self.txt, "#", " ");
	for (var i = 0; i < array_length_1d(UberCont.lineStrings); i++) {
		UberCont.lineStrings[i] = "";
	}
	for (int count = repeats(string_length(self.txt)); count > 0; count--) {
		currentChar = string_char_at(self.txt, charIndex);
		if (currentChar == "@") {
			btnFound = 1;
			btnIndex = currentChar;
		}
		if (currentChar == " " || charIndex == string_length(self.txt)) {
			if (string_width(string_hash_to_newline(string_copy(self.txt, lineStart, charIndex - lineStart))) > self.maxW) {
				UberCont.lineStrings[UberCont.lineCounter] = string_copy(self.txt, lineStart, lastBreakpoint - lineStart);
				lineStart = lastBreakpoint + 1;
				if (btnFound) {
					if (btnIndex > lastBreakpoint) {
						btnLine = UberCont.lineCounter + 1;
					} else {
						btnLine = UberCont.lineCounter;
					}
					btnFound = 0;
				}
				UberCont.lineCounter++;
				lastBreakpoint = charIndex;
			} else if (charIndex != string_length(self.txt)) {
				lastBreakpoint = charIndex;
			}
			if (charIndex == string_length(self.txt)) {
				UberCont.lineStrings[UberCont.lineCounter] = string_copy(self.txt, lineStart, charIndex - lineStart + 1);
			}
		}
		charIndex++;
	}
	return btnLine;
}

}  // namespace minit
