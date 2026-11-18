#include <iostream>
#include "triangle.h"

namespace snhu {

	Triangle::Triangle() 
		: base_(1.0f), height_(1.0f)
	{
	}

	Triangle::Triangle(float base, float height)
		: base_(base), height_(height)
	{
	}



	void Triangle::Scale(float scaleFactor)
	{
		base_ *= scaleFactor;
		height_ *= scaleFactor;
	}

	void Triangle::Display() const
	{
		std::cout << "[" << GetName2D() << "]" << std::endl;
		std::cout << "Base: " << base_ << std::endl;
		std::cout << "Height: " << height_ << std::endl;
	}

	float Triangle::Area() const
	{
		return 0.5f * base_ * height_;
	}

	std::string Triangle::GetName2D() const
	{
		return "Triangle";
	}

	float Triangle::GetBase()
	{
		return base_;
	}

	float Triangle::GetHeight()
	{
		return height_;
	}

	void Triangle::SetBase(float base)
	{
		base_ = base;
	}

	void Triangle::SetHeight(float height)
	{
		height_ = height;
	}
}