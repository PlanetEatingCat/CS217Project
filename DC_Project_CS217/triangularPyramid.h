#ifndef TRIANGULAR_PYRAMID_H
#define TRIANGULAR_PYRAMID_H

#include "Shape3D.h"
#include "triangle.h"

// base: when recursion stops
//  Recursive or iterative

namespace snhu {

class TriangularPyramid : public Shape3D, private Triangle {
 public:
  TriangularPyramid();
  TriangularPyramid(float height, float baseWidth, float baseHeight);
  virtual ~TriangularPyramid() override = default;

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

#endif  // TRIANGULAR_PYRAMID_H