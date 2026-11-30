// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef SHAPE_H
#define SHAPE_H

namespace snhu {

// The base class for all shapes
class Shape {
 public:
  virtual void Scale(float scaleFactor) = 0; // Scales this shape by scaleFactor
  virtual void Display() const = 0; // Prints this shape to the console
  virtual ~Shape() = default;
};
}  // namespace snhu

#endif SHAPE_H;