#pragma once
#include "shape.h"
#include <string>

namespace snhu {

	class Shape2D : virtual public Shape {
	public:
		virtual ~Shape2D() = default;
		virtual float Area() const = 0;
		void ShowArea() const;
		virtual std::string GetName2D() const = 0;
		bool operator>(const Shape2D& rhs) const;
		bool operator<(const Shape2D& rhs) const;
		bool operator==(const Shape2D& rhs) const;
	};
}

