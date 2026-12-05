// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

// This file defines utilities such as conversion functions and input
// validations

#ifndef UTILS_H
#define UTILS_H

#include "shape2D.h"
#include <string>
#include <vector>

namespace snhu {
namespace utils {

float ToDegrees(float radians);
float ToRadians(float degrees);
// Ensures that the value the user enters is a valid integer
int GetValidInteger(const std::string& prompt = "Enter an integer: ");
float GetValidFloat(const std::string& prompt = "Enter an float: ");
float GetValidNonZeroFloat(const std::string& prompt = "Enter a nonzero float: ");

void InsertionSort(std::vector<Shape2D*>& shapes2D);
int BinarySearch(const std::vector<Shape2D*>& shapes2D, float x);

}  // namespace utils
}  // namespace snhu

#endif  // UTILS_H