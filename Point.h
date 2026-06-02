//
// Created by kyrill on 9/4/24.
//

#ifndef POINT_H
#define POINT_H



class Point {
    public:
    Point(int x, int y, int z);
    Point(double x, double y, double z);
    void add(Point* point);
    void add(int x, int y, int z);
    Point operator+(Point point);
    Point operator-(Point point);
    Point operator*(double scalar);
    Point normalize();
    Point cross(Point _p);
    double dot(Point _p);
    Point neg() const;
    double manhattanDistance();
    double length();
    double angle(Point vector2);
    double abs(double x) const;
    double x;
    double y;
    double z;
};



#endif //POINT_H
