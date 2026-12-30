// Every function of GameMaker that the game uses, by its name
#pragma once

#include "functions/binding.h"

namespace engine {

// Null when the engine has no such function
Function findFunction(std::string_view name);

FunctionList mathFunctions();
FunctionList textFunctions();
FunctionList instanceFunctions();
FunctionList collisionFunctions();
FunctionList containerFunctions();
FunctionList fileFunctions();
FunctionList viewFunctions();
FunctionList drawingFunctions();
FunctionList soundFunctions();
FunctionList inputFunctions();
FunctionList systemFunctions();

}  // namespace engine
