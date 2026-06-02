//
// Created by kyrill on 9/3/24.
//

#include "VideoRenderer.h"
#include <chrono>
#include <iostream>


#include "ColorPalette.h"
using namespace std;
//
// VideoRenderer::VideoRenderer() {
//     renderer = new Renderer();
// }

VideoRenderer::VideoRenderer(Qube *qube) : object(qube){
    renderer = new Renderer();
    light = new Light();
}

VideoRenderer::~VideoRenderer() {
    delete renderer;
}


void VideoRenderer::Run() {
    while (Runtime>0) {
        //Check if nextFrameHasCome
        int newFrame = getCurrentFrame();
        //newSecondCheck
        if (newFrame == 0&&!FrameSwitch) {
            //FrameReset
            Frame = -1;
            Runtime--;
            FrameSwitch = true;
        }
        if (newFrame>Frame) {
            //NewFrameEvent
            RenderFrame();

            if (FrameSwitch&&newFrame!=0) {
                FrameSwitch = false;
            }

            //UpdateFrame
            Frame = newFrame;
        }

    }
}

int VideoRenderer::getCurrentFrame() {
    float milliseconds= static_cast<float>((chrono::system_clock::now().time_since_epoch().count()/1000000)%1000);
    // std::cout<<"milliseconds: "<<milliseconds<<std::endl;
    return static_cast<int> (milliseconds/1000*maxFrames);
}

void VideoRenderer::RenderFrame() {
    system("clear");
    renderer->EmptyImage();
    // object->moveQube(0,-5,0);
    object->rotateQubeZ(60.0f/maxFrames);
    // object->moveQube(0,5,0);
    calculateImageFromCamera();
    // renderer->GradiantImage(Frame);
    renderer->RenderImage();
}

void VideoRenderer::calculateImageFromCamera() {
    //campos=000
    //camdepth = 2 in y direction
    //ImagePlane = 2x2
    Point planeP1 = Point(-1,2,1);//TopLeftPoint

    for (int i = 0; i < Renderer::height; ++i) {
        for (int j = 0; j < Renderer::width; ++j) {
            Point curentPxlV = Point(j*2.0/Renderer::width, 0.0, -i*2.0/Renderer::height);
            curentPxlV.add(&planeP1);//=r
            int minDistanceFace = 300;
            double curentMinDistance = 20000;
            for (int n = 0; n < 12; ++n) {
                double distanceToHit = rayTriangleIntersect(Point(0,0,0), curentPxlV, (*object->faces[n]->point1), (*object->faces[n]->point2), (*object->faces[n]->point3));
                if (distanceToHit<20000) {
                    if (distanceToHit < curentMinDistance) {
                        minDistanceFace = n;
                        curentMinDistance = distanceToHit;
                        // renderer->PlacePixel(j,i,ColorPalette::getColor(n%8+1));
                    }
                    continue;
                }
                // renderer->PlacePixel(j,i,ColorPalette::getColor(0));

                // Point a = Point(*object->faces[n]->point1);//a
                // Point b = Point(*object->faces[n]->point2);//b
                // Point c = Point(*object->faces[n]->point3);//c
                // Point i = b-a;
                // Point j = c-a;
                //
                // Point rxj = curentPxlV.cross(j);
                // double rxji = rxj.dot(i);
            }
            if (curentMinDistance < 20000 && minDistanceFace < 300) {
                //With Light

                object->faces[minDistanceFace]->generateNormal();
                object->faces[minDistanceFace]->normalFromOrigin(&object->origin);

                Point normalVector = object->faces[minDistanceFace]->normalVector;
                Point vectorToLight = light->position-curentPxlV*curentMinDistance;
                double angle = normalVector.angle(vectorToLight);
                double reversedangle = (1-angle-0.1)*0.8;
                double reflectedAmountOfLight = reversedangle*(light->strength+1);
                renderer->PlacePixel(j,i,ColorPalette::getColor2(static_cast<int> (reflectedAmountOfLight)));



                //Just the color of a face
                // renderer->PlacePixel(j,i,ColorPalette::getColor(minDistanceFace/2+1));
            } else {
                renderer->PlacePixel(j,i,ColorPalette::getColor(0));
            }
        }
    }

}

Point VideoRenderer::generateReflectedVector(Point *normal, Point *direction) {
    *normal=normal->normalize();
    double vn= direction->dot(*normal);
    vn *=2;
    Point newN =  Point(normal->x * vn, normal->y * vn, normal->z * vn);
    return *direction-newN;

}

double VideoRenderer::rayTriangleIntersect( Point orig, Point dir, Point a, Point b, Point c)
{
    Point i = b - a;
    Point j = c - a;

    Point rxj = dir.cross(j);

    double rxji = rxj.dot(i);

    if (abs(rxji) < 0.000001)
        return 20000;

    double f = 1.0 / rxji;

    Point k = orig - a;

    double u = k.dot(rxj) * f;

    if (u < 0 || u > 1)
        return 20000;

    Point kxi = k.cross(i);

    double v = dir.dot(kxi) * f;

    if (v < 0 || v > 1.0)
        return 20000;
    if (u + v > 1 )
        return 20000;

    double t = j.dot(kxi) * f;

    return t;
}
