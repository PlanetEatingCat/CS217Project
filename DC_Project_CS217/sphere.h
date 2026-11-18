#ifndef SPHERE_H
#define SPHERE_H

#include "Shape3D.h"
#include "circle.h"

// base: when recursion stops
//  Recursive or iterative

namespace snhu {

class Sphere : public Shape3D, private Circle {
 public:
  Sphere();
  Sphere(float radius);
  virtual ~Sphere() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Volume() const override;
  virtual std::string GetName3D() const override;

  float GetRadius() const;
  void SetRadius(float radius);
};
}  // namespace snhu

#endif // SPHERE_H