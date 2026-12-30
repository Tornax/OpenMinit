#include "minit/game.h"

namespace minit {

void multipart_free(any argument0) {
	var content = ds_map_find_value(argument0, "content");
	var len = ds_list_size(content);
	for (var i = 0; i < len; i++) {
		var entry = ds_list_find_value(content, i);
		var result = ds_map_find_value(entry, "type");
		if (result == "buffer" || result == "file") {
			buffer_delete(ds_map_find_value(entry, "data"));
		}
	}
	ds_map_destroy(argument0);
}

}  // namespace minit
