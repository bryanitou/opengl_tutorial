#include "Point.h"
#include <iostream>
Point::Point(int n)
{
	delete coord;
	this->dim = n;
	coord = new float[this->dim];
}

float Point::ComputeDistanceToRef(Point ref)
{
	// Any dimension formula
	float sum = 0.0f;
	for (int i = 0; i < this->dim; i++)
	{
		sum += (this->coord[i] - ref[i]) * (this->coord[i] - ref[i]);
	}
	return sqrt(sum);
}

float Point::ComputeDistanceToCenter()
{

	// Any dimension formula
	float sum = 0.0f;
	for (int i = 0; i < this->dim; i++)
	{
		sum += (this->coord[i]) * (this->coord[i]);
	}
	return sqrt(sum);
}

void Point::RotatePolar(Point ref, float rad, float offset)
{
	// Auxiliar point
	Point aux(ref.GetDimension());

	// Reference safety check
	for (int i = 0; i < this->dim; i++)
	{
		aux[i] = ref[i] == INFINITY ? 0.0 : ref[i];
	}

	// 2D rotation
	if (this->dim == 2)
	{
		float r = this->ComputeDistanceToRef(aux);
		// std::cout << "radius: " << r << std::endl;
		this->coord[0] = aux[0] + r * cos(rad + offset); // x
		this->coord[1] = aux[1] + r * sin(rad + offset); // y
	}

	// 3D to be done...

	// Any dimension to be done...

	// Avoid memory leaks...
	// delete [] aux;
}

void Point::GetCoordinates(float* coord)
{
	for (int i = 0; i < this->dim; i++)
	{
		coord[i] = this->coord[i];
	}
}

int Point::GetDimension()
{
	return this->dim;
}

float& Point::operator[](int idx)
{
	return this->coord[idx];
}

void Point::operator=(float num)
{
	for (int i = 0; i < this->dim; i++)
	{
		this->coord[i] = num;
	}
}


