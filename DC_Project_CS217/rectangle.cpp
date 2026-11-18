#include "rectangle.h"

#include <iostream>

namespace snhu {
Rectangle::Rectangle() : width_(1), height_(1) {}

Rectangle::Rectangle(float width, float height)
    : width_(width), height_(height) {}

void Rectangle::Scale(float scaleFactor) {
  width_ *= scaleFactor;
  height_ *= scaleFactor;
}

void Rectangle::Display() const {
  std::cout << "[" << GetName2D() << "]" << std::endl;
  std::cout << "Width: " << width_ << std::endl;
  std::cout << "Height: " << height_ << std::endl;
}

float Rectangle::Area() const { return width_ * height_; }

std::string Rectangle::GetName2D() const { return "Rectangle"; }

float Rectangle::GetWidth() { return width_; }

void Rectangle::SetWidth(float width) { width_ = width; }

float Rectangle::GetHeight() { return height_; }

void Rectangle::SetHeight(float height) { height_ = height; }
}  // namespace snhu