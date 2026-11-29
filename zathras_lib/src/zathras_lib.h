#pragma once
#include "Square.h"
#include <string>
#ifndef ZATHRAS_VERSION_STR
#define ZATHRAS_VERSION_STR "0.0.9-rc1"
#endif
const std::string VERSION = ZATHRAS_VERSION_STR;

namespace Zathras_lib {
	void init() {
		Positions::Square::init_squares();
	}


}