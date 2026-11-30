// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef SHAPE_2D_H
#define SHAPE_2D_H

#include <string>

#include "shape.h"

namespace snhu {

// The base class for all 2D shapes
class Shape2D : virtual public Shape {
 public:
  virtual ~Shape2D() = default;

  virtual float Area() const = 0; // Returns the area of this shape
  void ShowArea() const; // Prints the area of this shape to the console
  virtual std::string GetName2D() const = 0; // Returns the name of this shape

  // Comparison overloads
  bool operator>(const Shape2D& rhs) const;
  bool operator<(const Shape2D& rhs) const;
  bool operator==(const Shape2D& rhs) const;
};
}  // namespace snhu

#endif  // SHAPE_2D_H