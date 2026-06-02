//
// Created by kyrill on 9/4/24.
//

#include "Point.h"

#include <cmath>

Point::Point(int x, int y, int z)
    : x(x), y(y), z(z)
{

}

Point::Point(double x, double y, double z)
    : x(x), y(y), z(z)
{
}

void Point::add(Point *point) {
    x += point->x;
    y += point->y;
    z += point->z;
}

void Point::add(int x, int y, int z) {
    this->x = this->x + x;
    this->y = this->y + y;
    this->z = this->z + z;
}

Point Point::operator+(Point point) {
    return Point(this->x + point.x, this->y + point.y, this->z + point.z);
}

Point Point::operator-(Point point) {
    return Point(this->x - point.x, this->y - point.y, this->z - point.z);
}

Point Point::operator*(double scalar) {
    return Point(this->x * scalar, this->y * scalar, this->z * scalar);
}

Point Point::normalize() {
    double length = abs(sqrt(x * x + y * y + z * z));
    return Point(x / length, y / length, z / length);
}

Point Point::cross(Point _p) {
    return Point(y*_p.z-z*_p.y, z*_p.x-x*_p.z, x*_p.y-y*_p.x);
}

double Point::dot(Point _p) {
    return x*_p.x + y*_p.y + z*_p.z;
}

Point Point::neg() const {
    return Point(-this->x, -this->y, -this->z);
}

double Point::manhattanDistance() {
    return abs(this->x)+abs(this->y) +abs(this->z);
}

double Point::length() {
    return abs(sqrt(x * x + y * y + z * z));
}

double Point::angle(Point vector2) {
    //angle from 0 to 1 (0° to 180°)
    return acos(this->dot(vector2)/(this->length()*vector2.length()))/M_PI;
}

double Point::abs(double x) const {
    if(x<0)
        return -x;
    return x;
}
