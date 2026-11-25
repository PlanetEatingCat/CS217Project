// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

// This file defines the ArrayList class, which manages a static array
// of StudentInfo objects. It supports functionality such asinsertion, deletion,
// and retrieval

#ifndef CYLINDER_H
#define CYLINDER_H

#include "Shape3D.h"
#include "circle.h"

// base: when recursion stops
//  Recursive or iterative

namespace snhu {

class Cylinder : public Shape3D, private Circle {
 public:
  Cylinder();
  Cylinder(float height, float radius);
  virtual ~Cylinder() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Volume() const override;
  virtual std::string GetName3D() const override;

  float GetRadius();
  float GetHeight();

  void SetRadius(float radius);
  void SetHeight(float height);

 private:
  float height_;
};
}  // namespace snhu

#endif  // CYLINDER_H