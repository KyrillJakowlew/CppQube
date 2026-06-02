//
// Created by kyrill on 9/4/24.
//

#ifndef QUBE_H
#define QUBE_H
#include "Face.h"
#include "Point.h"


class Qube {
    /*
     * NaturalQube
     * 5  1  1
     * 5  1 -1
     * 5 -1  1
     * 5 -1 -1
     * 7  1  1
     * 7  1 -1
     * 7 -1  1
     * 7 -1 -1
     */



    /*
     * p1: 5 0 1    //Top
    * p2: 5 0 1     //Front
    * p3: 5 0 1     //Left
    * p4: 5 0 1     //Right
    * p5: 5 0 1     //Bottom
    * p6: 5 0 1     //BLeft
    * p7: 5 0 1     //Bright
    * p8: 5 0 1     //Back
     *
     *
     *
     *p0 - xyz//x=right;y=depth;z=height
     *p1 - 000
     *p2 - 001
     *p3 - 010
     *p4 - 011
     *p5 - 100
     *p6 - 101
     *p7 - 110
     *p8 - 111

     *
     */
    //Roteted 45° Left and Front
public:
    Qube(Point _origin);

    void moveQube(int x, int y, int z);
    void rotateQubeX(float deg);
    void rotateQubeY(float deg);
    void rotateQubeZ(float deg);

    Point p1, p2, p3, p4, p5, p6, p7, p8;
    Point origin;
    Point* points[8] = {&p1, &p2, &p3, &p4, &p5, &p6, &p7, &p8};
/*
 *d1=p1,p3,p5
 *d2=p3,p5,p7
 *t1=p2,p4,p6
 *t2=p4,p6,p8
 *f1=p1,p2,p5
 *f2=p2,p5,p6
 *b1=p3,p4,p7
 *b2=p4,p5,p8
 *l1=p1,p2,p3
 *l2=p2,p3,p4
 *r1=p5,p6,p7
 *r2=p6,p7,p8
 */
    Face d1,d2,t1,t2,f1,f2,b1,b2,l1,l2,r1,r2;
    Face* faces[12] = {&d1,&d2,&t1,&t2,&f1,&f2,&b1,&b2,&l1,&l2,&r1,&r2};

};



#endif //QUBE_H
