//
// Created by kyrill on 9/2/24.
//

#include "Renderer.h"
#include <iostream>
#include "tool.h"
#include "ColorPalette.h"


void Renderer::EmptyImage() {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            Image[i][j] = ' ';
        }
    }
}

void Renderer::PlacePixel(int x, int y, char c) {
    Image[y][x] = c;
}

void Renderer::RandomImage() {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            PlacePixel(j, i, ColorPalette::getColor(Tool::getRandomNumber()));
        }
    }
}

void Renderer::GradiantImage(int offset) {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            Image[i][j] = ColorPalette::getColor((j+offset)%10);
        }
    }
}

void Renderer::RenderImage() {
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            std::cout << Image[i][j];
        }
        std::cout << std::endl;
    }
}
