#include "minit/game.h"

namespace minit {

any url_encode(any argument0) {
	var escape_bytes;
	var s = "";
	var hex_digits = "0123456789ABCDEF";
	var special_chars = "$&+,/:;=?@ \"'<>#%{}|\\^~[]`!";
	var l = string_length(argument0);
	for (var i = 1; i <= l; i += 1) {
		var c = string_char_at(argument0, i);
		var o = ord(c);
		var escapes = 0;
		if (o <= 127) {
			if (string_pos(c, special_chars) != 0 || o < 32) {
				escapes = 1;
				escape_bytes[0] = o;
			}
		} else if (o <= 2047) {
			escapes = 2;
			escape_bytes[0] = (o >> 6) + 192;
			escape_bytes[1] = (o & 63) + 128;
		} else if (o <= 65535) {
			escapes = 3;
			escape_bytes[0] = (o >> 12) + 224;
			escape_bytes[1] = ((o >> 6) & 63) + 128;
			escape_bytes[2] = (o & 63) + 128;
		} else {
			show_error("Invalid character.", 1);
		}
		if (escapes == 0) {
			s += c;
		} else {
			for (var j = 0; j < escapes; j += 1) {
				s += "%" + string_char_at(hex_digits, (escape_bytes[j] >> 4) + 1) + string_char_at(hex_digits, (escape_bytes[j] & 15) + 1);
			}
		}
	}
	return s;
}

}  // namespace minit
