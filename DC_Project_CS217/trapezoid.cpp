#include "trapezoid.h"

#include <iostream>

namespace snhu {
Trapezoid::Trapezoid() : baseA_(1), baseB_(1), height_(1) {}

Trapezoid::Trapezoid(float baseA, float baseB, float height)
    : baseA_(baseA), baseB_(baseB), height_(height) {}

void Trapezoid::Scale(float scaleFactor) {
  baseA_ *= scaleFactor;
  baseB_ *= scaleFactor;
  height_ *= scaleFactor;
}

void Trapezoid::Display() const {
  std::cout << "[" << GetName2D() << "]" << std::endl;
  std::cout << "BaseA: " << baseA_ << std::endl;
  std::cout << "BaseB: " << baseB_ << std::endl;
  std::cout << "Height: " << height_ << std::endl;
}

float Trapezoid::Area() const { return 0.5f * (baseA_ + baseB_) * height_; }

std::string Trapezoid::GetName2D() const { return "Trapezoid"; }

float Trapezoid::GetBaseA() { return baseA_; }

void Trapezoid::SetBaseA(float baseA) { baseA_ = baseA; }

float Trapezoid::GetBaseB() { return baseB_; }

void Trapezoid::SetBaseB(float baseB) { baseB_ = baseB; }

float Trapezoid::GetHeight() { return height_; }

void Trapezoid::SetHeight(float height) { height_ = height; }
}  // namespace snhu