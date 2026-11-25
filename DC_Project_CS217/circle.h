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

#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape2D.h"

namespace snhu {

class Circle : virtual public Shape2D {
 public:
  Circle();
  Circle(float radius);
  virtual ~Circle() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Area() const override;
  virtual std::string GetName2D() const override;

  float GetRadius() const;
  void SetRadius(float radius);

 private:
  float radius_;
};
}  // namespace snhu

#endif  // CIRCLE_H