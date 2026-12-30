#include "minit/game.h"

namespace minit {

any __view_set_internal(any argument0, any argument1, any argument2) {
	var __prop = argument0;
	var __index = argument1;
	var __val = argument2;
	switch (caseOf(__prop)) {
	case VIEW_X: {
		var __cam = view_get_camera(__index);
		camera_set_view_pos(__cam, __val, camera_get_view_y(__cam));
		break;
	}
	case VIEW_Y: {
		var __cam = view_get_camera(__index);
		camera_set_view_pos(__cam, camera_get_view_x(__cam), __val);
		break;
	}
	case VIEW_W: {
		var __cam = view_get_camera(__index);
		camera_set_view_size(__cam, __val, camera_get_view_height(__cam));
		break;
	}
	case VIEW_H: {
		var __cam = view_get_camera(__index);
		camera_set_view_size(__cam, camera_get_view_width(__cam), __val);
		break;
	}
	case VIEW_ANGLE: {
		var __cam = view_get_camera(__index);
		camera_set_view_angle(__cam, __val);
		break;
	}
	case VIEW_HBORDER: {
		var __cam = view_get_camera(__index);
		camera_set_view_border(__cam, __val, camera_get_view_border_y(__cam));
		break;
	}
	case VIEW_VBORDER: {
		var __cam = view_get_camera(__index);
		camera_set_view_border(__cam, camera_get_view_border_x(__cam), __val);
		break;
	}
	case VIEW_HSPEED: {
		var __cam = view_get_camera(__index);
		camera_set_view_speed(__cam, __val, camera_get_view_speed_y(__cam));
		break;
	}
	case VIEW_VSPEED: {
		var __cam = view_get_camera(__index);
		camera_set_view_speed(__cam, camera_get_view_speed_x(__cam), __val);
		break;
	}
	case VIEW_OBJECT: {
		var __cam = view_get_camera(__index);
		camera_set_view_target(__cam, __val);
		break;
	}
	case VIEW_VISIBLE:
		self.__res = view_set_visible(__index, __val);
		break;
	case VIEW_XPORT:
		self.__res = view_set_xport(__index, __val);
		break;
	case VIEW_YPORT:
		self.__res = view_set_yport(__index, __val);
		break;
	case VIEW_WPORT:
		self.__res = view_set_wport(__index, __val);
		break;
	case VIEW_HPORT:
		self.__res = view_set_hport(__index, __val);
		break;
	case VIEW_CAMERA:
		self.__res = view_set_camera(__index, __val);
		break;
	case VIEW_SURFACE_ID:
		self.__res = view_set_surface_id(__index, __val);
		break;
	default:
		break;
	}
	return 0;
}

}  // namespace minit
