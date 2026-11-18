#ifndef SECTOR_H
#define SECTOR_H

#include "Shape2D.h"

namespace snhu {

class Sector : virtual public Shape2D {
 public:
  Sector();
  Sector(float radius, float angleDegrees);
  virtual ~Sector() override = default;

  virtual void Scale(float scaleFactor) override;
  virtual void Display() const override;
  virtual float Area() const override;
  virtual std::string GetName2D() const override;

  float GetRadius();
  void SetRadius(float radius);

  float GetAngleRadians();
  void SetAngleRadians(float radians);

  float GetAngleDegrees();
  void SetAngleDegrees(float degrees);

 private:
  float radius_;
  float radians_;
};
}  // namespace snhu

#endif SECTOR_H;