#include "TriangleNew.h"

TriangleNew::TriangleNew(float x1, float y1, float x2, float y2, float x3, float y3)
{
	this->x0 = INFINITY;
	this->x1[0] = x1;
	this->x1[1] = y1;
	this->x2[0] = x2;
	this->x2[1] = y2;
	this->x3[0] = x3;
	this->x3[1] = y3;
}

void TriangleNew::SetCentralOffset(float x0, float y0, float t)
{
	this->x0[0] = x0; this->x0[1] = y0;

	// Apply offset
	// this->radius = radius;
	// this->SetAngleOffsetEquilater(0.0f);

	// Initial position
	this->x1[0] = this->x0[0] + this->radius;
	this->x1[1] = this->x0[1] + 0.0f;
	this->x2[0] = this->x0[0] + this->radius;
	this->x2[1] = this->x0[1] + 0.0f;
	this->x3[0] = this->x0[0] + this->radius;
	this->x3[1] = this->x0[1] + 0.0f;

	// Rotate them all
	this->RotateStep(t);
}

void TriangleNew::SetAngleOffsetEquilater(float alpha)
{
	this->alpha = alpha;
	this->a1 = alpha;
	this->a2 = this->a1 + 2.0f * PI / 3.0f;
	this->a3 = this->a2 + 2.0f * PI / 3.0f;
}

TriangleNew::TriangleNew(float radius)
{
	this->x0 = INFINITY;
	this->radius = radius;
	this->SetAngleOffsetEquilater(0.0f);

	// Initial position
	this->x1[0] = this->radius;
	this->x1[1] = 0.0f;
	this->x2[0] = this->radius;
	this->x2[1] = 0.0f;
	this->x3[0] = this->radius;
	this->x3[1] = 0.0f;

	// Rotate them all
	this->x1.RotatePolar(this->x0, this->a1);
	this->x2.RotatePolar(this->x0, this->a2);
	this->x3.RotatePolar(this->x0, this->a3);

	if (true)
	{
		// std::cout << "x1.x: " << this->x1[0] << " x1.y: " << this->x1[1] << std::endl;
		// std::cout << "x2.x: " << this->x2[0] << " x1.y: " << this->x2[1] << std::endl;
		// std::cout << "x3.x: " << this->x3[0] << " x1.y: " << this->x3[1] << std::endl;
	}
}

void TriangleNew::RotateStep(float t)
{
	// Safety check
	// this->x0[0] = this->x0[0] == INFINITY ? 0.0 : this->x0[0];
	// this->x0[1] = this->x0[1] == INFINITY ? 0.0 : this->x0[1];

	// Rotate
	this->x1.RotatePolar(this->x0, this->w * t, this->a1);
	this->x2.RotatePolar(this->x0, this->w * t, this->a2);
	this->x3.RotatePolar(this->x0, this->w * t, this->a3);

	// Debug
	if (true)
	{
		// std::cout << "x1.x: " << this->x1[0] << " x1.y: " << this->x1[1] << std::endl;
		// std::cout << "x2.x: " << this->x2[0] << " x1.y: " << this->x2[1] << std::endl;
		// std::cout << "x3.x: " << this->x3[0] << " x1.y: " << this->x3[1] << std::endl;
	}
}

void TriangleNew::GetXYPoints(float* p)
{
	p[0] = this->x1[0];
	p[1] = this->x1[1];
	p[2] = this->x2[0];
	p[3] = this->x2[1];
	p[4] = this->x3[0];
	p[5] = this->x3[1];
}
