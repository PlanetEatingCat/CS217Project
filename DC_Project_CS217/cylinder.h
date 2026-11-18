#ifndef CYLINDER_H
#define CYLINDER_H

#include "Shape3D.h"
#include "circle.h"

// base: when recursion stops
//  Recursive or iterative

namespace snhu {

class Cylinder : public Shape3D, private Circle {
 public:
  Cylinder();
  Cylinder(float height, float radius);
  virtual ~Cylinder() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Volume() const override;
  virtual std::string GetName3D() const override;

  float GetRadius();
  float GetHeight();

  void SetRadius(float radius);
  void SetHeight(float height);

 private:
  float height_;
};
}  // namespace snhu

#endif  // CYLINDER_H