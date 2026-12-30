#include "minit/game.h"

namespace minit {

void scrTrophyLanguageInformation() {
	show_debug_message("writing file");
	var fileName = scrLine(1) + ".sfm";
	var file = file_text_open_write(working_directory + fileName);
	self.lineCounter = 641;
	file_text_write_string(file, "<?xml version=\"1.0\" encoding=\"utf-8\"?>");
	file_text_writeln(file);
	file_text_write_string(file, "<trophyconf version=\"1.1\" platform=\"ps4\" policy=\"large\">");
	file_text_writeln(file);
	file_text_write_string(file, "<title-name>Minit</title-name>");
	file_text_writeln(file);
	file_text_write_string(file, "<title-detail>Minit</title-detail>");
	file_text_writeln(file);
	for (var i = 0; i <= 27; i += 1) {
		if (i < 10) {
			self.trophyID = "00" + string(i);
		} else if (i < 100) {
			self.trophyID = "0" + string(i);
		} else {
			self.trophyID = string(i);
		}
		file_text_write_string(file, "<trophy id=\"" + self.trophyID + "\">");
		file_text_writeln(file);
		file_text_write_string(file, "<name>" + scrLine(self.lineCounter) + "</name>");
		file_text_writeln(file);
		self.lineCounter += 1;
		file_text_write_string(file, "<detail>" + scrLine(self.lineCounter) + "</detail>");
		file_text_writeln(file);
		self.lineCounter += 1;
		file_text_write_string(file, "</trophy>");
		file_text_writeln(file);
		if (i == 0) {
			self.lineCounter = 587;
		}
	}
	file_text_write_string(file, "</trophyconf>");
	file_text_writeln(file);
	file_text_close(file);
	show_debug_message("reached end of script");
}

}  // namespace minit
