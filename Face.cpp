//
// Created by kyrill on 9/4/24.
//

#include "Face.h"

Face::Face(Point *p1, Point *p2, Point *p3)
    : point1(p1)
    , point2(p2)
    , point3(p3)
    , normalVector((*p2 - *p1).cross(*p3 - *p1))
{
}

void Face::generateNormal() {
    normalVector = (*point2 - *point1).cross(*point3 - *point1);
}

void Face::normalFromOrigin(Point *origin) {
        if (normalVector.dot(*origin-*point1)>=0) {
        normalVector.x = -normalVector.x;
        normalVector.y = -normalVector.y;
        normalVector.z = -normalVector.z;
    }
}

