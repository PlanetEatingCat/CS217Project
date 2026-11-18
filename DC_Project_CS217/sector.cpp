#include "sector.h"

#include <iostream>

#include "constants.h"
#include "utils.h"

namespace snhu {
Sector::Sector() : radius_(1), radians_(utils::ToRadians(45.0f)) {}

Sector::Sector(float radius, float degrees)
    : radius_(radius), radians_(utils::ToRadians(degrees)) {}

void Sector::Scale(float scaleFactor) { radius_ *= scaleFactor; }

void Sector::Display() const {
  std::cout << "[" << GetName2D() << "]" << std::endl;
  std::cout << "Radius: " << radius_ << std::endl;
  std::cout << "Angle in Radians: " << radians_ << std::endl;
  std::cout << "Angle in Degrees: " << utils::ToDegrees(radians_) << std::endl;
}

float Sector::Area() const { return 0.5 * radius_ * radius_ * radians_; }

std::string Sector::GetName2D() const { return "Sector"; }

float Sector::GetRadius() { return radius_; }

void Sector::SetRadius(float radius) { radius_ = radius; }

float Sector::GetAngleRadians() { return radians_; }

void Sector::SetAngleRadians(float radians) { radians_ = radians; }

float Sector::GetAngleDegrees() { return utils::ToDegrees(radians_); }

void Sector::SetAngleDegrees(float degrees) {
  radians_ = utils::ToRadians(degrees);
}

}  // namespace snhu