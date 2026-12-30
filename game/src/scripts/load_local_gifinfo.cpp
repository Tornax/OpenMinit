#include "minit/game.h"

namespace minit {

any load_local_gifinfo() {
	ini_open(global.cameraSaveFile);
	var base64json = ini_read_string("camera", "local_gifs", "");
	if (base64json == "") {
		var m = ds_map_create();
		ds_map_add_list(m, "gif_infos", ds_list_create());
		return m;
	}
	var resultMap = json_decode(base64_decode(base64json));
	ini_close();
	return resultMap;
}

}  // namespace minit
