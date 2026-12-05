#include "triangularPyramid.h"

#include <iostream>

namespace snhu {

TriangularPyramid::TriangularPyramid() : height_(1.0f), Triangle(1.0f, 1.0f) {}

TriangularPyramid::TriangularPyramid(float height, float baseWidth,
                                     float baseHeight)
    : height_(height), Triangle(baseWidth, baseHeight) 
{
  if (height < FLT_EPSILON || baseWidth < FLT_EPSILON || baseHeight < FLT_EPSILON) {
    throw new std::invalid_argument("Height, base width and height cannot be zero!");
  } 
}

void TriangularPyramid::Scale(float scaleFactor) {
  

  height_ *= scaleFactor;
  Triangle::Scale(scaleFactor);
}

void TriangularPyramid::Display() const {
  std::cout << "[" << GetName3D() << "]" << std::endl;
  std::cout << "Height: " << height_ << std::endl;
  Triangle::Display();
}

float TriangularPyramid::Volume() const {
  return Triangle::Area() * height_ * (1.0f / 3.0f);
}

std::string TriangularPyramid::GetName3D() const {
  return "Triangular Pyramid";
}

float TriangularPyramid::GetBaseWidth() { return Triangle::GetBase(); }

float TriangularPyramid::GetBaseHeight() { return Triangle::GetHeight(); }

float TriangularPyramid::GetHeight() { return height_; }

void TriangularPyramid::SetBaseWidth(float baseWidth) {
  Triangle::SetBase(baseWidth);
}

void TriangularPyramid::SetBaseHeight(float baseHeight) {
  Triangle::SetHeight(baseHeight);
}

void TriangularPyramid::SetHeight(float height) { height_ = height; }

}  // namespace snhu