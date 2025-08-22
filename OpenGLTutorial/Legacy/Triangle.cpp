#include "Triangle.h"

Triangle::Triangle(float radius)
{

}

void Triangle::SetAngleOffsetEquilater(float alpha)
{
    this->alpha = alpha;
    this->a1 = alpha;
    this->a2 = this->a1 + 2.0f * PI / 3.0f;
    this->a3 = this->a2 + 2.0f * PI / 3.0f;
}

void Triangle::RotateStep(float t)
{
    // Safety check
    this->x0 = this->x0 == INFINITY ? 0.0 : this->x0;
    this->y0 = this->y0 == INFINITY ? 0.0 : this->y0;

    // Rotate
    this->x1 = this->x0 + this->radius * cos(this->w * t + this->a1);
    this->y1 = this->y0 + this->radius * sin(this->w * t + this->a1);
    this->x2 = this->x0 + this->radius * cos(this->w * t + this->a2);
    this->y2 = this->y0 + this->radius * sin(this->w * t + this->a2);
    this->x3 = this->x0 + this->radius * cos(this->w * t + this->a3);
    this->y3 = this->y0 + this->radius * sin(this->w * t + this->a3);
}

void Triangle::GetXYPoints(float* p)
{
    p[0] = this->x1;
    p[1] = this->y1;
    p[2] = this->x2;
    p[3] = this->y2;
    p[4] = this->x3;
    p[5] = this->y3;
}
