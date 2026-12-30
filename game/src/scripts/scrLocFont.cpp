#include "minit/game.h"

namespace minit {

void scrLocFont() {
	switch (caseOf(UberCont.loc_lang)) {
	case LANG_ENGLISH:
		UberCont.font = fntM;
		break;
	case LANG_FRENCH:
		UberCont.font = fntM;
		break;
	case LANG_GERMAN:
		UberCont.font = fntM;
		break;
	case LANG_SPANISH:
		UberCont.font = fntM;
		break;
	case LANG_ITALIAN:
		UberCont.font = fntM;
		break;
	case LANG_PORTUGUESE:
		UberCont.font = fntM;
		break;
	case LANG_RUSSIAN:
		UberCont.font = fntM;
		break;
	case LANG_POLISH:
		UberCont.font = fntM;
		break;
	case LANG_JAPANESE:
		UberCont.font = fntJPTest;
		break;
	case LANG_KOREAN:
		UberCont.font = fntKorean;
		break;
	case LANG_CHINESE_SIMPLIFIED:
		UberCont.font = fntChineseTest;
		break;
	case LANG_CHINESE_TRADITIONAL:
		UberCont.font = fntChineseTest;
		break;
	}
}

}  // namespace minit
