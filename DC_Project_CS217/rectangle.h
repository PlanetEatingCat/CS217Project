#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Shape2D.h"

namespace snhu {

class Rectangle : virtual public Shape2D {
 public:
  Rectangle();
  Rectangle(float width, float height);
  virtual ~Rectangle() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Area() const override;
  virtual std::string GetName2D() const override;

  float GetWidth();
  void SetWidth(float size);

  float GetHeight();
  void SetHeight(float size);

 private:
  float width_;
  float height_;
};
}  // namespace snhu

#endif  // RECTANGLE_H