#ifndef SHAPE_3D_H
#define SHAPE_3D_H

#include <string>

#include "shape.h"

namespace snhu {

class Shape3D : virtual public Shape {
 public:
  virtual ~Shape3D() = default;
  virtual float Volume() const = 0;
  void ShowVolume() const;
  virtual std::string GetName3D() const = 0;
  bool operator>(const Shape3D& rhs) const;
  bool operator<(const Shape3D& rhs) const;
  bool operator==(const Shape3D& rhs) const;
};

}  // namespace snhu

#endif  // SHAPE_3D_H