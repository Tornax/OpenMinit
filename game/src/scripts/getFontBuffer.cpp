#include "minit/game.h"

namespace minit {

any getFontBuffer() {
	switch (caseOf(UberCont.font)) {
	case fntM:
		return 2;
		break;
	case fntChineseTest:
		return 0;
		break;
	case fntJPTest:
		return 0;
		break;
	case fntKorean:
		return 0;
		break;
	}
	return 0.0;
}

}  // namespace minit
