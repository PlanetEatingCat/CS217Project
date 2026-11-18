#include "cylinder.h"

#include <iostream>

namespace snhu {

Cylinder::Cylinder() : height_(1.0f), Circle(1.0f) {}

Cylinder::Cylinder(float height, float radius)
    : height_(height), Circle(radius) {}

void Cylinder::Scale(float scaleFactor) {
  height_ *= scaleFactor;
  Circle::Scale(scaleFactor);
}

void Cylinder::Display() const {
  std::cout << "[" << GetName3D() << "]" << std::endl;
  std::cout << "Height: " << height_ << std::endl;
  Circle::Display();
}

float Cylinder::Volume() const { return Circle::Area() * height_; }

std::string Cylinder::GetName3D() const { return "Cylinder"; }

float Cylinder::GetRadius() { return Circle::GetRadius(); }

float Cylinder::GetHeight() { return height_; }

void Cylinder::SetRadius(float radius) { Circle::SetRadius(radius); }

void Cylinder::SetHeight(float height) { height_ = height; }
}  // namespace snhu