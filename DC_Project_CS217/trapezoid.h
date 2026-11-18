#ifndef TRAPEZOID_H
#define TRAPEZOID_H

#include "Shape2D.h"

namespace snhu {

class Trapezoid : virtual public Shape2D {
 public:
  Trapezoid();
  Trapezoid(float baseA, float baseB, float height);
  virtual ~Trapezoid() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Area() const override;
  virtual std::string GetName2D() const override;

  float GetBaseA();
  void SetBaseA(float size);

  float GetBaseB();
  void SetBaseB(float size);

  float GetHeight();
  void SetHeight(float size);

 private:
  float baseA_;
  float baseB_;
  float height_;
};
}  // namespace snhu

#endif // TRAPEZOID_H