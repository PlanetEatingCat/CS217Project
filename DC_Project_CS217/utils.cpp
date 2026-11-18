#include "utils.h"
#define _USE_MATH_DEFINES
#include <math.h>

namespace snhu::utils {

float ToDegrees(float radians) { return radians * (180.0f / M_PI); }
float ToRadians(float degrees) { return degrees * (M_PI / 180.0f); }
}  // namespace snhu::utils