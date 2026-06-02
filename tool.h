//
// Created by kyrill on 9/3/24.
//

#ifndef TOOL_H
#define TOOL_H
#include <stdlib.h>



class Tool {
    public:
    static int getRandomNumber();
};


inline int Tool::getRandomNumber() {
    return rand() % 10;
}

#endif //TOOL_H
