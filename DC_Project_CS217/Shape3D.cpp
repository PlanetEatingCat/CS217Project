#include "shape3D.h"

#include <iostream>

namespace snhu {

void Shape3D::ShowVolume() const {
  std::cout << "Volume: " << Volume() << std::endl;
}

bool Shape3D::operator>(const Shape3D& rhs) const {
  return Volume() > rhs.Volume();
}

bool Shape3D::operator<(const Shape3D& rhs) const {
  return Volume() < rhs.Volume();
}

bool Shape3D::operator==(const Shape3D& rhs) const {
  return Volume() == rhs.Volume();
}
}  // namespace snhu