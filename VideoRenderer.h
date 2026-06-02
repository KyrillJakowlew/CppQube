//
// Created by kyrill on 9/3/24.
//

#ifndef VIDEORENDERER_H
#define VIDEORENDERER_H
#include "Light.h"
#include "Renderer.h"
#include "Qube.h"

/*
 *Camera:0 0 0
 *CameraLookVector: (1 0 0)
 *
 *
 *
 */


class VideoRenderer {
    public:

    explicit VideoRenderer(Qube* qube);
    ~VideoRenderer();
    double rayTriangleIntersect( Point orig, Point dir, Point a, Point b, Point c);
    void Run();
    int getCurrentFrame();
    void RenderFrame();
    void calculateImageFromCamera();
    Point generateReflectedVector(Point* normal, Point* direction);
    bool FrameSwitch = false;
    const int maxFrames = 50;//FPS
    int Frame = 0;
    int Runtime = 20; //in Seconds;
    Qube* object;
    Renderer* renderer;
    Light* light;
};



#endif //VIDEORENDERER_H
