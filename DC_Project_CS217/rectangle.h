// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape2D.h"

namespace snhu {

// Represents a rectangle defined by its width and height
class Rectangle : virtual public Shape2D {
 public:
  Rectangle();
  Rectangle(float width, float height);
  virtual ~Rectangle() override = default;

  // Implemented from Shape
  virtual void Scale(float scaleFactor) override; // Scales the shape by scaleFactor
  virtual void Display() const override; // Prints this shape to the console

  // Implemented from Shape2D
  virtual float Area() const override; // Returns the area of this shape
  virtual std::string GetName2D() const override; // Returns the name of this shape

  // Getters and Setters 
  float GetWidth();
  void SetWidth(float size);

  float GetHeight();
  void SetHeight(float size);

 private:
  float width_;
  float height_;
};
}  // namespace snhu

#endif  // RECTANGLE_H