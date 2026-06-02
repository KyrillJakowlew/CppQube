//
// Created by kyrill on 9/2/24.
//

#ifndef RENDERER_H
#define RENDERER_H




class Renderer {
    public:

    void PlacePixel(int x, int y, char c);
    //TestImages
    void EmptyImage();
    void RandomImage();
    void GradiantImage(int offset);

    void RenderImage();

    static constexpr int width = 70*1.4;
    static constexpr int height = 30*1.4;

    private:
    char Image[height][width] = {};
};



#endif //RENDERER_H
