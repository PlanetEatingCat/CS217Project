// Credits:
// https://www.tutorialpedia.org/blog/checking-cin-input-stream-produces-an-integer/


#include "utils.h"
#define _USE_MATH_DEFINES
#include <math.h>
#include <iostream>
#include <limits>
#include <string>

namespace snhu::utils {

float ToDegrees(float radians) { return radians * (180.0f / M_PI); }
float ToRadians(float degrees) { return degrees * (M_PI / 180.0f); }

int GetValidInteger(const std::string& prompt) {
  int num;
  while (true) {
    std::cout << prompt;
    std::cin >> num;

    if (std::cin.fail()) {
      std::cout << "Invalid input! Please enter a valid integer.\n";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } else {
      // Flush remaining buffer to prevent interference with future input
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      return num;
    }
  }
}

}  // namespace snhu::utils