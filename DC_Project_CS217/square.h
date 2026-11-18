#pragma once
#include "Shape2D.h"

namespace snhu {

	class Square : virtual public Shape2D {
	public:
		Square();
		Square(float size);
		virtual ~Square();

		virtual void Scale(float scaleFactor) override;
		virtual void Display() const override;
		virtual float Area() const override;
		virtual std::string GetName2D() const override;

		float GetSize();

		void SetSize(float size);


	private:
		float size_;
	};
}