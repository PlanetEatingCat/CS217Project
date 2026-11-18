#pragma once
#include "Shape.h"
#include <string>

namespace snhu {

	class Shape3D : virtual public Shape {
	public:
		virtual float Volume() const = 0;
		void ShowVolume() const;
		virtual std::string GetName3D() const = 0;
		bool operator>(const Shape3D& rhs) const;
		bool operator<(const Shape3D& rhs) const;
		bool operator==(const Shape3D& rhs) const;
	};

}