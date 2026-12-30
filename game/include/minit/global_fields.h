// Variables that the game shares between all its objects
#pragma once

#include "gml/object.h"

namespace minit {

struct Globals {
	Field __argument_relative, __d3d, __d3dCamera, __d3dDeprecatedMessage, __d3dDepth, __d3dPrimBuffer, __d3dPrimKind;
	Field __d3dPrimTex, __d3dPrimVF, __objectDepths, __objectID2Depth, __objectNames, __part_emit, __part_syst;
	Field __part_type, cameraApiKey, cameraEnabled, cameraFrameRate, cameraFrames, cameraHeight, cameraRootUrl;
	Field cameraSaveFile, cameraUserUrl, cameraWidth, mainId, useLocalHost;
};

extern Globals global;

}  // namespace minit
