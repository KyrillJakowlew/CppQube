//
// Created by kyrill on 9/4/24.
//

#include "Qube.h"

#include <cmath>
#include <valarray>


// *p0 - xyz//x=right;y=depth;z=height
// *p1 - 000
// *p2 - 001
// *p3 - 010
// *p4 - 011
// *p5 - 100
// *p6 - 101
// *p7 - 110
// *p8 - 111

/*
 *d1=p1,p3,p5
 *d2=p3,p5,p7
 *t1=p2,p4,p6
 *t2=p4,p6,p8
 *f1=p1,p2,p5
 *f2=p2,p5,p6
 *b1=p3,p4,p7
 *b2=p4,p7,p8
 *l1=p1,p2,p3
 *l2=p2,p3,p4
 *r1=p5,p6,p7
 *r2=p6,p7,p8
 */

Qube::Qube(Point _origin)
    : p1(origin)
    , p2(origin)
    , p3(origin)
    , p4(origin)
    , p5(origin)
    , p6(origin)
    , p7(origin)
    , p8(origin)
    , origin(_origin)
    ,d1(Face(&p1,&p3,&p5))
    ,d2(Face(&p3,&p5,&p7))
    ,t1(Face(&p2,&p4,&p6))
    ,t2(Face(&p4,&p6,&p8))
    ,f1(Face(&p1,&p2,&p5))
    ,f2(Face(&p2,&p5,&p6))
    ,b1(Face(&p3,&p4,&p7))
    ,b2(Face(&p4,&p7,&p8))
    ,l1(Face(&p1,&p2,&p3))
    ,l2(Face(&p2,&p3,&p4))
    ,r1(Face(&p5,&p6,&p7))
    ,r2(Face(&p6,&p7,&p8))
{
    p1.add(-1, -1, -1);
    p2.add(-1, -1, 1);
    p3.add(-1, 1, -1);
    p4.add(-1, 1, 1);
    p5.add(1, -1, -1);
    p6.add(1, -1, 1);
    p7.add(1, 1, -1);
    p8.add(1, 1, 1);
    for (int i = 0; i < 12; ++i) {
        faces[i]->generateNormal();
        faces[i]->normalFromOrigin(&origin);
    }
}

void Qube::moveQube(int x, int y, int z) {
    for (int i = 0; i < 8; ++i) {
        points[i]->add(x, y, z);
    }
    origin.add(x, y, z);
}

void Qube::rotateQubeX(float deg) {
    Point newPoint = Point(0,0,0);
    for (int i = 0; i < 8; ++i) {
        *points[i] = *points[i]- origin;
        newPoint.x = points[i]->x;
        newPoint.y = (points[i]->y * static_cast<float>(cos(deg * M_PI / 180.0))) + (points[i]->z * static_cast<float>(sin(deg * M_PI / 180.0)*-1));
        newPoint.z = (points[i]->y * static_cast<float>(sin(deg * M_PI / 180.0))) + (points[i]->z * static_cast<float>(cos(deg * M_PI / 180.0)));
        points[i]->x = newPoint.x;
        points[i]->y = newPoint.y;
        points[i]->z = newPoint.z;
        *points[i] = *points[i] + origin;
    }
}

void Qube::rotateQubeY(float deg) {
    Point newPoint = Point(0,0,0);
    for (int i = 0; i < 8; ++i) {
        *points[i] = *points[i]- origin;
        newPoint.x = (points[i]->x * static_cast<float>(cos(deg * M_PI / 180.0))) + (points[i]->z * static_cast<float>(sin(deg * M_PI / 180.0)));
        newPoint.y = points[i]->y;
        newPoint.z = (points[i]->x * static_cast<float>(sin(deg * M_PI / 180.0)*-1)) + (points[i]->z * static_cast<float>(cos(deg * M_PI / 180.0)));
        points[i]->x = newPoint.x;
        points[i]->y = newPoint.y;
        points[i]->z = newPoint.z;
        *points[i] = *points[i] + origin;
    }
}

void Qube::rotateQubeZ(float deg) {
    Point newPoint = Point(0,0,0);
    for (int i = 0; i < 8; ++i) {
        *points[i] = *points[i]- origin;
        newPoint.x = (points[i]->x * static_cast<float>(cos(deg * M_PI / 180.0))) + (points[i]->y * static_cast<float>(sin(deg * M_PI / 180.0)*-1));
        newPoint.y = (points[i]->x * static_cast<float>(sin(deg * M_PI / 180.0))) + (points[i]->y * static_cast<float>(cos(deg * M_PI / 180.0)));
        newPoint.z = points[i]->z;
        points[i]->x = newPoint.x;
        points[i]->y = newPoint.y;
        points[i]->z = newPoint.z;
        *points[i] = *points[i] + origin;
    }
}

