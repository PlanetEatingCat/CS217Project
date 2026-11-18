#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Shape2D.h"

// base: when recursion stops
//  Recursive or iterative

namespace snhu {

class Triangle : virtual public Shape2D {
 public:
  Triangle();
  Triangle(float base, float height);
  virtual ~Triangle() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Area() const override;
  virtual std::string GetName2D() const override;

  float GetBase();
  float GetHeight();

  void SetBase(float base);
  void SetHeight(float base);

 private:
  float base_, height_;
};
}  // namespace snhu

#endif // TRIANGLE_H