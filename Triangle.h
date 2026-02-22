#pragma once
#ifndef TRIANGLE_H_
#define TRIANGLE_H_
#include "Drawable.h"


class Triangle : public Drawable
{
public:
	double m_base;
	double m_height;

	Triangle(double base, double height);
	void draw() override;
	double area() override;
};


#endif // !TRIANGLE_H_


 
