#include "sphere.h"

#include <iostream>
#include "constants.h"

namespace snhu {

Sphere::Sphere() : Circle(1.0f) {}

Sphere::Sphere(float radius) : Circle(radius) {}

void Sphere::Scale(float scaleFactor) { Circle::Scale(scaleFactor); }

void Sphere::Display() const {
  std::cout << "[" << GetName3D() << "]" << std::endl;
  std::cout << "Radius: " << Circle::GetRadius() << std::endl;
}

float Sphere::Volume() const {
  float r = Circle::GetRadius();
  float rCubed = r * r * r;
  return 4.0f * PI * rCubed * (1.0f / 3.0f);
}

std::string Sphere::GetName3D() const { return "Sphere"; }

float Sphere::GetRadius() const { return Circle::GetRadius(); }

void Sphere::SetRadius(float radius) { Circle::SetRadius(radius); }
}  // namespace snhu