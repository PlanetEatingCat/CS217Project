#include "square.h"

#include <iostream>

namespace snhu {
Square::Square() : size_(1) {}

Square::Square(float size) : size_(size) {}

void Square::Scale(float scaleFactor) { size_ *= scaleFactor; }

void Square::Display() const {
  std::cout << "[" << GetName2D() << "]" << std::endl;
  std::cout << "Size: " << size_ << std::endl;
}

float Square::Area() const { return size_ * size_; }

std::string Square::GetName2D() const { return "Square"; }

float Square::GetSize() { return size_; }

void Square::SetSize(float size) { size_ = size; }
}  // namespace snhu