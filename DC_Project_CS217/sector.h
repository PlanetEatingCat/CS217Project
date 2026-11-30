// (Daniel Curtiss. 3468883, daniel.curtiss@snhu.edu), Project - Inheritance &
// polymorphism
//
// Copyright 2026 Daniel Curtiss / Southern New Hampshire University.
// All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.

#ifndef SECTOR_H
#define SECTOR_H

#include "Shape2D.h"

namespace snhu {

// Represents a sector defined by a radius and its angle in degrees
class Sector : virtual public Shape2D {
 public:
  Sector();
  Sector(float radius, float angleDegrees);
  virtual ~Sector() override = default;

  // Implemented from Shape
  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;

  // Implemented from Shape2D
  virtual float Area() const override; // Returns the area of this shape
  virtual std::string GetName2D() const override; // Returns the name of this shape

  // Getters and Setters
  float GetRadius();
  void SetRadius(float radius);

  float GetAngleRadians();
  void SetAngleRadians(float radians);

  float GetAngleDegrees();
  void SetAngleDegrees(float degrees);

 private:
  float radius_;
  float radians_;
};
}  // namespace snhu

#endif SECTOR_H;