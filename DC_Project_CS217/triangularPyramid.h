// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef TRIANGULAR_PYRAMID_H
#define TRIANGULAR_PYRAMID_H

#include "Shape3D.h"
#include "triangle.h"

namespace snhu {

// Represents a triangular pyramid defined by its height and triangle base
class TriangularPyramid : public Shape3D, private Triangle {
 public:
  TriangularPyramid();
  TriangularPyramid(float height, float baseWidth, float baseHeight);
  virtual ~TriangularPyramid() override = default;

  // Implemented from Shape
  virtual void Scale(float scaleFactor) override; // Scales the shape by scaleFactor
  virtual void Display() const override; // Prints this shape to the console

  // Implemented from Shape3D
  virtual float Volume() const override; // Returns the volume of this shape
  virtual std::string GetName3D() const override; // Returns the name of this shape

  // Getters and Setters
  float GetBaseWidth();
  float GetBaseHeight();
  float GetHeight();

  void SetBaseWidth(float baseWidth);
  void SetBaseHeight(float baseHeight);
  void SetHeight(float height);

 private:
  float height_;
};
}  // namespace snhu

#endif  // TRIANGULAR_PYRAMID_H