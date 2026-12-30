#include "minit/game.h"

namespace minit {

any __view_get(any argument0, any argument1) {
	var __prop = argument0;
	var __index = argument1;
	var __res = -1;
	switch (caseOf(__prop)) {
	case VIEW_X: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_x(__cam);
		break;
	}
	case VIEW_Y: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_y(__cam);
		break;
	}
	case VIEW_W: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_width(__cam);
		break;
	}
	case VIEW_H: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_height(__cam);
		break;
	}
	case VIEW_ANGLE: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_angle(__cam);
		break;
	}
	case VIEW_HBORDER: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_border_x(__cam);
		break;
	}
	case VIEW_VBORDER: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_border_y(__cam);
		break;
	}
	case VIEW_HSPEED: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_speed_x(__cam);
		break;
	}
	case VIEW_VSPEED: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_speed_y(__cam);
		break;
	}
	case VIEW_OBJECT: {
		var __cam = view_get_camera(__index);
		__res = camera_get_view_target(__cam);
		break;
	}
	case VIEW_VISIBLE:
		__res = view_get_visible(__index);
		break;
	case VIEW_XPORT:
		__res = view_get_xport(__index);
		break;
	case VIEW_YPORT:
		__res = view_get_yport(__index);
		break;
	case VIEW_WPORT:
		__res = view_get_wport(__index);
		break;
	case VIEW_HPORT:
		__res = view_get_hport(__index);
		break;
	case VIEW_CAMERA:
		__res = view_get_camera(__index);
		break;
	case VIEW_SURFACE_ID:
		__res = view_get_surface_id(__index);
		break;
	default:
		break;
	}
	return __res;
}

}  // namespace minit
