#include "minit/game.h"

namespace minit {

any scrLocAddLine(any argument0, any argument1) {
	var line = argument0;
	var a = 1;
	var b = 0;
	var l = 0;
	for (int count = repeats(string_length(line)); count > 0; count--) {
		b += 1;
		if (string_char_at(line, b) == ";" || b == string_length(line)) {
			var text = string_copy(line, a, b - a);
			a = b + 1;
			if (l == argument1) {
				return string(text);
			}
			l += 1;
		}
	}
	return 0.0;
}

}  // namespace minit
