#include "rectangularPyramid.h"

#include <iostream>

namespace snhu {

RectangularPyramid::RectangularPyramid()
    : height_(1.0f), Rectangle(1.0f, 1.0f) {}

RectangularPyramid::RectangularPyramid(float height, float baseWidth,
                                       float baseHeight)
    : height_(height), Rectangle(baseWidth, baseHeight) {}

void RectangularPyramid::Scale(float scaleFactor) {
  height_ *= scaleFactor;
  Rectangle::Scale(scaleFactor);
}

void RectangularPyramid::Display() const {
  std::cout << "[" << GetName3D() << "]" << std::endl;
  std::cout << "Height: " << height_ << std::endl;
  Rectangle::Display();
}

float RectangularPyramid::Volume() const {
  return Rectangle::Area() * height_ * (1.0f / 3.0f);
}

std::string RectangularPyramid::GetName3D() const {
  return "Rectangular Pyramid";
}

float RectangularPyramid::GetBaseWidth() { return Rectangle::GetWidth(); }

float RectangularPyramid::GetBaseHeight() { return Rectangle::GetHeight(); }

float RectangularPyramid::GetHeight() { return height_; }

void RectangularPyramid::SetBaseWidth(float baseWidth) {
  Rectangle::SetWidth(baseWidth);
}

void RectangularPyramid::SetBaseHeight(float baseHeight) {
  Rectangle::SetHeight(baseHeight);
}

void RectangularPyramid::SetHeight(float height) { height_ = height; }

}  // namespace snhu