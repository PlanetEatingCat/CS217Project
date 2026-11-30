// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef SPHERE_H
#define SPHERE_H

#include "Shape3D.h"
#include "circle.h"

namespace snhu {

// Represents a sphere defined by its radius
class Sphere : public Shape3D, private Circle {
 public:
  Sphere();
  Sphere(float radius);
  virtual ~Sphere() override = default;

  // Implemented from Shape
  virtual void Scale(float scaleFactor) override; // Scales the shape by scaleFactor
  virtual void Display() const override; // Prints this shape to the console

  // Implemented from Shape3D
  virtual float Volume() const override; // Returns the volume of this shape
  virtual std::string GetName3D() const override; // Returns the name of this shape

  // Getters and Setters
  float GetRadius() const;
  void SetRadius(float radius);
};
}  // namespace snhu

#endif // SPHERE_H