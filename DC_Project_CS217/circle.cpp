#include "circle.h"

#include <iostream>

#include "constants.h"

namespace snhu {
Circle::Circle() : radius_(1) {}

Circle::Circle(float radius) : radius_(radius) {}

void Circle::Scale(float scaleFactor) { radius_ *= scaleFactor; }

void Circle::Display() const {
  std::cout << "[" << GetName2D() << "]" << std::endl;
  std::cout << "Radius: " << radius_ << std::endl;
}

float Circle::Area() const { return PI * radius_ * radius_; }

std::string Circle::GetName2D() const { return "Circle"; }

float Circle::GetRadius() const { return radius_; }

void Circle::SetRadius(float radius) { radius_ = radius; }
}  // namespace snhu