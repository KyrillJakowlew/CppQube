//
// Created by kyrill on 9/4/24.
//

#ifndef FACE_H
#define FACE_H
#include "Point.h"


class Face {
    //TriangularFace
    public:
    Face(Point* p1, Point* p2, Point* p3);
    void generateNormal();
    void normalFromOrigin(Point* origin);
    Point normalVector;
    Point* point1;
    Point* point2;
    Point* point3;
};



#endif //FACE_H
