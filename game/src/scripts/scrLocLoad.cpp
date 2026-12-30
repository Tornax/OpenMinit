#include "minit/game.h"

namespace minit {

void scrLocLoad() {
	scrLocFont();
	var num = 1;
	self.file = file_text_open_read(self.loc_name);
	while (!file_text_eof(self.file)) {
		self.str[num] = string_upper(scrLocAddLine(file_text_readln(self.file), self.loc_lang));
		num += 1;
	}
	self.loc_lines = num;
	file_text_close(self.file);
}

}  // namespace minit
