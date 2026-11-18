#ifndef ELLIPSE_H
#define ELLIPSE_H

#include "Shape2D.h"

namespace snhu {

class Ellipse : virtual public Shape2D {
 public:
  Ellipse();
  Ellipse(float semiMinorAxis, float semiMajorAxis);
  virtual ~Ellipse() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Area() const override;
  virtual std::string GetName2D() const override;

  float GetSemiMinorAxis();
  void SetSemiMinorAxis(float semiMinorAxis);

  float GetSemiMajorAxis();
  void SetSemiMajorAxis(float semiMajorAxis);

 private:
  float semiMinorAxis_;
  float semiMajorAxis_;
};
}  // namespace snhu

#endif  // ELLIPSE_H