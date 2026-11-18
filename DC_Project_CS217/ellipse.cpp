#include "ellipse.h"
#include "constants.h"

#include <iostream>

namespace snhu {
Ellipse::Ellipse() : semiMinorAxis_(1), semiMajorAxis_(1) {}

Ellipse::Ellipse(float semiMinorAxis, float semiMajorAxis)
    : semiMinorAxis_(semiMinorAxis), semiMajorAxis_(semiMajorAxis) {}

void Ellipse::Scale(float scaleFactor) {
  semiMinorAxis_ *= scaleFactor;
  semiMajorAxis_ *= scaleFactor;
}

void Ellipse::Display() const {
  std::cout << "[" << GetName2D() << "]" << std::endl;
  std::cout << "SemiMinorAxis: " << semiMinorAxis_ << std::endl;
  std::cout << "SemiMajorAxis: " << semiMajorAxis_ << std::endl;
}

float Ellipse::Area() const { return PI * semiMinorAxis_ * semiMajorAxis_; }

std::string Ellipse::GetName2D() const { return "Ellipse"; }

float Ellipse::GetSemiMinorAxis() { return semiMinorAxis_; }

void Ellipse::SetSemiMinorAxis(float semiMinorAxis) {
  semiMinorAxis_ = semiMinorAxis;
}

float Ellipse::GetSemiMajorAxis() { return semiMajorAxis_; }

void Ellipse::SetSemiMajorAxis(float semiMajorAxis) {
  semiMajorAxis_ = semiMajorAxis;
}
}  // namespace snhu