#pragma once
#include <cmath>
#include <iostream>
#define PI 3.14159265359f

#include "../Point.h"

class TriangleNew
{
public:
	TriangleNew(float x1, float y1, float x2, float y2, float x3, float y3);

	TriangleNew(float radius);
	TriangleNew() : TriangleNew(1.0f) {};

private:
	float radius{ -1.0f };

	Point x0{}; // Center Offset
	Point x1{}; // Vertex 1
	Point x2{}; // Vertex 2
	Point x3{}; // Vertex 3

	float freq{ -1.0f };
	float w{ -1.0f }; // omega
	float alpha{ INFINITY };
	float a1{ INFINITY };
	float a2{ INFINITY };
	float a3{ INFINITY };
public:

	void SetSelfRotationSpeed(float freq) { this->freq = freq; this->w = 2 * PI * freq; };

	void SetAngleOffsetEquilater(float alpha);

	void SetCentralOffset(float x0, float y0, float t = 0.0); // { this->x0[0] = x0; this->x0[1] = y0; };
public:

	void RotateStep(float t);
	void GetXYPoints(float* p);

};