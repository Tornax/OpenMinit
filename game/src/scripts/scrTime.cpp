#include "minit/game.h"

namespace minit {

any scrTime(any argument0) {
	var m = 0;
	var s = 0;
	var f = argument0;
	if (f >= 60) {
		do {
			f -= 60;
			s += 1;
		} while (!(f < 60));
	}
	if (s >= 60) {
		do {
			s -= 60;
			m += 1;
		} while (!(s < 60));
	}
	return scrAddZero(m, 1) + ":" + scrAddZero(s, 1) + "." + scrAddZero(round(f / 60 * 100), 1);
}

}  // namespace minit
