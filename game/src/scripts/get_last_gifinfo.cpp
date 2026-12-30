#include "minit/game.h"

namespace minit {

any get_last_gifinfo(any argument0) {
	var gifInfoMap = argument0;
	var gifInfos = ds_map_find_value(gifInfoMap, "gif_infos");
	if (ds_list_size(gifInfos) == 0) {
		return -4;
	}
	var lastGifInfo = ds_list_find_value(gifInfos, 0);
	for (var i = 0; i < ds_list_size(gifInfos); i++) {
		var curInfo = ds_list_find_value(gifInfos, i);
		if (date_compare_datetime(ds_map_find_value(lastGifInfo, "date_created"), ds_map_find_value(curInfo, "date_created")) == -1) {
			lastGifInfo = curInfo;
		}
	}
	return lastGifInfo;
}

}  // namespace minit
