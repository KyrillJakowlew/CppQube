#include <iostream>
#include "Renderer.h"
#include "VideoRenderer.h"


int main() {
    // Renderer *renderer = new Renderer();
    // renderer->GradiantImage(0);
    // renderer->RenderImage();
    // delete renderer;
    Qube* qube = new Qube(Point(0,0,0));
    qube->rotateQubeX(45);
    qube->rotateQubeY(45);
    qube->moveQube(0,5,0);
    std::cout << qube << std::endl;




    VideoRenderer *videoRenderer = new VideoRenderer(qube);
    videoRenderer->Run();


    delete videoRenderer;
    delete qube;
    return 0;
}
