#ifndef RECTANGULAR_PYRAMID_H
#define RECTANGULAR_PYRAMID_H

#include "Shape3D.h"
#include "rectangle.h"

// base: when recursion stops
//  Recursive or iterative

namespace snhu {

class RectangularPyramid : public Shape3D, private Rectangle {
 public:
  RectangularPyramid();
  RectangularPyramid(float height, float baseWidth, float baseHeight);
  virtual ~RectangularPyramid() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Volume() const override;
  virtual std::string GetName3D() const override;

  float GetBaseWidth();
  float GetBaseHeight();
  float GetHeight();

  void SetBaseWidth(float baseWidth);
  void SetBaseHeight(float baseHeight);
  void SetHeight(float height);

 private:
  float height_;
};
}  // namespace snhu

#endif  // RECTANGULAR_PYRAMID_H