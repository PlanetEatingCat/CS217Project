// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.


#ifndef SQUARE_H
#define SQUARE_H

#include "Shape2D.h"

namespace snhu {

// Represents a square defined by the length of its sides
class Square : virtual public Shape2D {
 public:
  Square();
  Square(float size);
  virtual ~Square() override = default;

  // Implemented from Shape
  virtual void Scale(float scaleFactor) override; // Scales the shape by scaleFactor
  virtual void Display() const override; // Prints this shape to the console

  // Implemented from Shape2D
  virtual float Area() const override; // Returns the area of this shape
  virtual std::string GetName2D() const override; // Returns the name of this shape

  // Getters and Setters
  float GetSize();
  void SetSize(float size);

 private:
  float size_;
};
}  // namespace snhu

#endif  // SQUARE_H