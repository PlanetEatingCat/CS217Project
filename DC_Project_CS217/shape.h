#ifndef SHAPE_H
#define SHAPE_H

namespace snhu {

class Shape {
 public:
  virtual void Scale(float scaleFactor) = 0;
  virtual void Display() const = 0;
  virtual ~Shape() = default;
};
}  // namespace snhu

#endif SHAPE_H;