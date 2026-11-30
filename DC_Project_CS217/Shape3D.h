// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef SHAPE_3D_H
#define SHAPE_3D_H

#include <string>

#include "shape.h"

namespace snhu {

// The base class for all 3D shapes
class Shape3D : virtual public Shape {
 public:
  virtual ~Shape3D() = default;

  virtual float Volume() const = 0; // Returns the volume of this shape
  void ShowVolume() const; // Prints the volume of this shape to the console
  virtual std::string GetName3D() const = 0; // Returns the name of this shape

  // Comparison overloads
  bool operator>(const Shape3D& rhs) const;
  bool operator<(const Shape3D& rhs) const;
  bool operator==(const Shape3D& rhs) const;
};

}  // namespace snhu

#endif  // SHAPE_3D_H