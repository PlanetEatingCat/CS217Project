// Credits:
// https://www.tutorialpedia.org/blog/checking-cin-input-stream-produces-an-integer/

#include "utils.h"
#define _USE_MATH_DEFINES
#include <math.h>
#include <iostream>
#include <limits>
#include <string>
#include <vector>

namespace snhu::utils {

float ToDegrees(float radians) { return radians * (180.0f / M_PI); }
float ToRadians(float degrees) { return degrees * (M_PI / 180.0f); }

int GetValidInteger(const std::string& prompt) {
  int num;
  while (true) {
    std::cout << prompt;
    std::cin >> num;

    if (std::cin.fail()) {
      std::cout << "Invalid input! Please enter a valid float.\n";
      std::cin.clear();
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } else {
      // Flush remaining buffer to prevent interference with future input
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      return num;
    }
  }
}

float GetValidFloat(const std::string& prompt) {
  float num;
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

float GetValidNonZeroFloat(const std::string& prompt) {
  float num;
  while (true) {
    std::cout << prompt;
    std::cin >> num;

    if (std::cin.fail() || num < 0.00000001) {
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

void InsertionSort(std::vector<Shape2D*>& shapes2D) {
  // Insertion sorting
  int sortedLeft;
  snhu::Shape2D* tempShape;
  for (int currentIndex = 1; currentIndex < shapes2D.size(); currentIndex++) {
    tempShape = shapes2D[currentIndex];
    sortedLeft = currentIndex - 1;

    while (sortedLeft >= 0 && (*shapes2D[sortedLeft] > *tempShape)) {
      shapes2D[sortedLeft + 1] = shapes2D[sortedLeft];
      sortedLeft--;
    }

    shapes2D[sortedLeft + 1] = tempShape;
  }
}

int BinarySearch(const std::vector<Shape2D*>& shapes2D, float x) {
  int low = 0;
  int high = shapes2D.size() - 1;
    
  int foundIndex = -1;

  while (low <= high) {
    int mid = low + (high - low) / 2;
    if (shapes2D[mid]->Area() == x) foundIndex = mid;
    if (shapes2D[mid]->Area() < x)
      low = mid + 1;
    else
      high = mid - 1;
  }

  return foundIndex;
}

}  // namespace snhu::utils