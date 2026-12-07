// Credits:
// https://www.tutorialpedia.org/blog/checking-cin-input-stream-produces-an-integer/

#include "utils.h"

#include "constants.h"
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
      std::cin.clear(); // reset error flags
      // discard characters from the input buffer
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } else {
      // discard extra characters from the input buffer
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

    if (std::cin.fail() || num < 0.0f) {
      std::cout << "Invalid input! Please enter a valid float.\n";
      std::cin.clear(); // reset error flags
      // discard characters from the input buffer
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } else {
      // discard extra characters from the input buffer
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

    if (std::cin.fail() || num < EPSILON) {
      std::cout << "Invalid input! Please enter a valid float.\n";
      std::cin.clear(); // reset error flags
      // discard characters from the input buffer
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    } else {
      // discard extra characters from the input buffer
      std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
      return num;
    }
  }
}

void InsertionSort(std::vector<Shape2D*>& shapes2D) {
  int sortedLeft;
  snhu::Shape2D* tempShape;

  for (int currentIndex = 1; currentIndex < shapes2D.size(); currentIndex++) {
    tempShape = shapes2D[currentIndex];
    sortedLeft = currentIndex - 1; // Element to the left of current

    // Shift elements over until there are no more elements to compare or the
    // element to the left is smaller
    while (sortedLeft >= 0 && (*shapes2D[sortedLeft] > *tempShape)) {
      shapes2D[sortedLeft + 1] = shapes2D[sortedLeft];
      sortedLeft--;
    }

    // Once all the elements greater than the current shape have been moved over,
    // insert the current shape at the available index.
    shapes2D[sortedLeft + 1] = tempShape;
  }
}

int BinarySearch(const std::vector<Shape2D*>& shapes2D, float x) {
  int low = 0;
  int high = shapes2D.size() - 1;

  int foundIndex = -1;

  // Loop until we either have one element left (low == high)
  // or low becomes greater than high
  while (low <= high) {
    int mid = low + (high - low) / 2;

    // Exit when the middle element is the one we are searching for
    if (std::fabs(shapes2D[mid]->Area() - x) < EPSILON) {
      foundIndex = mid;
      break;
    }

    if (shapes2D[mid]->Area() < x) {
      // If the middle element's area is smaller than x, we set up to search
      // to greater half of the list next iteration
      low = mid + 1;
    } else {
      // If the middle element's area is bigger than x, we set up to search
      // to lesser half of the list next iteration
      high = mid - 1;
    }
  }

  return foundIndex;
}

}  // namespace snhu::utils