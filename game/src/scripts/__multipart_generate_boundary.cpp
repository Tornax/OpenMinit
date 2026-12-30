#include "minit/game.h"

namespace minit {

any __multipart_generate_boundary() {
	return "----" + sha1_string_unicode(string(date_current_datetime()));
}

}  // namespace minit
