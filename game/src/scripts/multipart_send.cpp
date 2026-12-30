#include "minit/game.h"

namespace minit {

any multipart_send(any argument0, any argument1, any argument2) {
	var mp = argument0;
	var url = argument1;
	var method = argument2;
	var body = "";
	var body_buffer = buffer_create(4096, buffer_grow, 1);
	var CRLF = "\r\n";
	var boundary = ds_map_find_value(argument0, "boundary");
	var headers = ds_map_create();
	ds_map_copy(headers, ds_map_find_value(argument0, "headers"));
	ds_map_add(headers, "Content-Type", "multipart/form-data; boundary=" + boundary);
	ds_map_add(headers, "User-Agent", "GenericHTTP");
	var content_list = ds_map_find_value(argument0, "content");
	var len = ds_list_size(content_list);
	for (var i = 0; i < len; i++) {
		var cont = ds_list_find_value(content_list, i);
		var result = ds_map_find_value(cont, "type");
		if (result == "buffer") {
			buffer_write(body_buffer, buffer_string, "--" + boundary + CRLF + "Content-Disposition: form-data; name=\"" + ds_map_find_value(cont, "name") + "\"" + CRLF + CRLF);
			buffer_seek(body_buffer, buffer_seek_relative, -1);
			var data = buffer_base64_decode(ds_map_find_value(cont, "data"));
			var chunk_size = buffer_get_size(data);
			buffer_seek(data, buffer_seek_start, 0);
			for (int count = repeats(chunk_size); count > 0; count--) {
				buffer_write(body_buffer, buffer_u8, buffer_read(data, buffer_u8));
			}
			buffer_delete(data);
			buffer_write(body_buffer, buffer_string, CRLF);
			buffer_seek(body_buffer, buffer_seek_relative, -1);
		} else if (result == "file") {
			buffer_write(body_buffer, buffer_string, "--" + boundary + CRLF + "Content-Disposition: form-data; name=\"" + ds_map_find_value(cont, "name") + "\"; filename=\"" + ds_map_find_value(cont, "filename") + "\"" + CRLF + CRLF);
			buffer_seek(body_buffer, buffer_seek_relative, -1);
			var data = ds_map_find_value(cont, "data");
			var chunk_size = buffer_get_size(data);
			buffer_seek(data, buffer_seek_start, 0);
			for (int count = repeats(chunk_size); count > 0; count--) {
				buffer_write(body_buffer, buffer_u8, buffer_read(data, buffer_u8));
			}
			buffer_write(body_buffer, buffer_string, CRLF);
			buffer_seek(body_buffer, buffer_seek_relative, -1);
		} else {
			buffer_write(body_buffer, buffer_string, "--" + boundary + CRLF + "Content-Disposition: form-data; name=\"" + ds_map_find_value(cont, "name") + "\"" + CRLF + CRLF + ds_map_find_value(cont, "data") + CRLF);
			buffer_seek(body_buffer, buffer_seek_relative, -1);
		}
	}
	buffer_write(body_buffer, buffer_string, "--" + boundary + "--" + CRLF);
	buffer_seek(body_buffer, buffer_seek_relative, -1);
	var final_size = buffer_tell(body_buffer);
	ds_map_set(headers, "Content-Length", string(final_size));
	var req = http_request(url, method, headers, body_buffer);
	ds_map_destroy(headers);
	buffer_delete(body_buffer);
	return req;
}

}  // namespace minit
