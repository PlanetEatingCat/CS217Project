// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape2D.h"

namespace snhu {

// Represents a circle defined by a radius
class Circle : virtual public Shape2D {
 public:
  Circle();
  Circle(float radius);
  virtual ~Circle() override = default;

  // Implemented from Shape
  virtual void Scale(float scaleFactor) override; // Scales the shape by scaleFactor
  virtual void Display() const override; // Prints this shape to the console

  // Implemented from Shape2D
  virtual float Area() const override; // Returns the area of this shape
  virtual std::string GetName2D() const override; // Returns the name of this shape

  // Getters and Setters 
  float GetRadius() const;
  void SetRadius(float radius);

 private:
  float radius_;
};
}  // namespace snhu

#endif  // CIRCLE_H