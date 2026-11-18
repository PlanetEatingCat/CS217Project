
#include "shape2D.h"

#include <iostream>

void snhu::Shape2D::ShowArea() const {
  std::cout << "Area: " << Area() << std::endl;
}

bool snhu::Shape2D::operator>(const Shape2D& rhs) const {
  return Area() > rhs.Area();
}

bool snhu::Shape2D::operator<(const Shape2D& rhs) const {
  return Area() < rhs.Area();
}

bool snhu::Shape2D::operator==(const Shape2D& rhs) const {
  return Area() == rhs.Area();
}
