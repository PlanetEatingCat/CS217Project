#pragma once
#include "Shape2D.h"

namespace snhu {

	class Sector : virtual public Shape2D {
	public:
		virtual float Area() const override;
		virtual std::string GetName2D() const override;
	};
}