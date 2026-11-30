// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef TRAPEZOID_H
#define TRAPEZOID_H

#include "Shape2D.h"

namespace snhu {

// Represents a trapezoid defined by the length of both bases and height
class Trapezoid : virtual public Shape2D {
 public:
  Trapezoid();
  Trapezoid(float baseA, float baseB, float height);
  virtual ~Trapezoid() override = default;

  // Implemented from Shape
  virtual void Scale(float scaleFactor) override; // Scales the shape by scaleFactor
  virtual void Display() const override; // Prints this shape to the console

  // Implemented from Shape2D
  virtual float Area() const override; // Returns the area of this shape
  virtual std::string GetName2D() const override; // Returns the name of this shape

  // Getters and Setters
  float GetBaseA();
  void SetBaseA(float size);

  float GetBaseB();
  void SetBaseB(float size);

  float GetHeight();
  void SetHeight(float size);

 private:
  float baseA_;
  float baseB_;
  float height_;
};
}  // namespace snhu

#endif // TRAPEZOID_H