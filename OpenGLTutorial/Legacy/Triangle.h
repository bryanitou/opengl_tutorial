#pragma once
#include <cmath>

#define PI 3.14159265359f

class Triangle
{
public:
	Triangle(float x1, float y1, float x2, float y2, float x3, float y3) :
		x1(x1),
		y1(y1),
		x2(x2),
		y2(y2),
		x3(x3),
		y3(y3) {};

	Triangle(float radius);
	Triangle() : Triangle(1.0f) {};

private:
	float radius{-1.0f};

	float x0{INFINITY};
	float y0{INFINITY};
	float x1{INFINITY};
	float y1{INFINITY};
	float x2{INFINITY};
	float y2{INFINITY};
	float x3{INFINITY};
	float y3{INFINITY};

	float freq{ -1.0f};
	float w{-1.0f}; // omega
	float alpha{ INFINITY };
	float a1{ INFINITY };
	float a2{ INFINITY };
	float a3{ INFINITY };
public:

	void SetSelfRotationSpeed(float freq) { this->freq = freq; this->w = 2 * PI * freq; };

	void SetAngleOffsetEquilater(float alpha);

	void SetCentralOffset(float x0, float y0) { this->x0 = x0; this->y0 = y0; };
public:

	void RotateStep(float t);
	void GetXYPoints(float* p);

};