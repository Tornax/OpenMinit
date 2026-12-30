#include "minit/game.h"

namespace minit {

void multipart_add_data(any argument0, any argument1, any argument2, any argument3) {
	var entry = ds_map_create();
	ds_map_set(entry, "type", argument2);
	ds_map_set(entry, "name", argument1);
	if (argument2 == "string") {
		ds_map_set(entry, "data", url_encode(argument3));
	} else if (argument2 == "integer") {
		ds_map_set(entry, "data", string(floor(argument3)));
	} else if (argument2 == "decimal") {
		ds_map_set(entry, "data", string_replace_all(string_format(argument3, 30, 15), " ", ""));
	} else if (argument2 == "boolean") {
		if (argument3) {
			ds_map_set(entry, "data", "1");
		} else {
			ds_map_set(entry, "data", "0");
		}
	} else if (argument2 == "buffer") {
		var siz = buffer_get_size(argument3);
		var b = buffer_create(siz, buffer_fixed, 1);
		buffer_copy(argument3, 0, siz, b, 0);
		ds_map_set(entry, "data", b);
	} else if (argument2 == "file") {
		var f = file_bin_open(argument3, 0);
		var siz = file_bin_size(f);
		var b = buffer_create(siz, buffer_fixed, 1);
		for (int count = repeats(siz); count > 0; count--) {
			buffer_write(b, buffer_u8, file_bin_read_byte(f));
		}
		file_bin_close(f);
		ds_map_set(entry, "filename", filename_name(argument3));
		ds_map_set(entry, "data", b);
	}
	var content_list = ds_map_find_value(argument0, "content");
	var index = ds_list_size(content_list);
	ds_list_add(content_list, entry);
	ds_list_mark_as_map(content_list, index);
}

}  // namespace minit
