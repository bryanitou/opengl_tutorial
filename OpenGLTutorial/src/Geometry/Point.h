#pragma once

// Sistem libraries
#include <cmath>

class Point
{
public:
	Point(int n);

	Point() : Point(2) {}; // By default is it 2D

private:
	float* coord;
	int dim;

private:

	float ComputeDistanceToRef(Point ref);

	float ComputeDistanceToCenter();

public:

	void RotatePolar(Point ref, float rad, float offset = 0.0f);

	/**
	* @brief
	**/
	void GetCoordinates(float* coord);
	
	/**
	* @brief
	**/
	int GetDimension();

	float& operator[](int idx);

	void operator=(float num);
};