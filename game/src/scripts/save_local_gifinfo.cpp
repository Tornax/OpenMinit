#include "minit/game.h"

namespace minit {

void save_local_gifinfo(any argument0) {
	var gifInfoMap = argument0;
	ini_open(global.cameraSaveFile);
	var base64json = base64_encode(json_encode(gifInfoMap));
	ini_write_string("camera", "local_gifs", base64json);
	ini_close();
}

}  // namespace minit
