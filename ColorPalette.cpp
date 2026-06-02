//
// Created by kyrill on 9/2/24.
//

#include "ColorPalette.h"

char ColorPalette::getColor(int Color) {
    switch (Color) {
        //  `.-':_,^=;><+!rc*/z?sLTv)J7(|Fi{C}fI31tlu[neoZ5Yxjya]2ESwqkP6h9d4VpOGbUAKXHm8RD#$Bg0MNWQ%&@
        // -=?35H#W@
        case 0:
            return ' ';
        case 1:
            return '-';
        case 2:
            return '=';
        case 3:
            return '?';
        case 4:
            return '3';
        case 5:
            return '5';
        case 6:
            return 'H';
        case 7:
            return '#';
        case 8:
            return 'W';
        case 9:
            return '@';
        default:
            return ' ';
    }
}

char ColorPalette::getColor2(int Color) {
    switch (Color) {
        //  `.-':_,^=;><+!rc*/z?sLTv)J7(|Fi{C}fI31tlu[neoZ5Yxjya]2ESwqkP6h9d4VpOGbUAKXHm8RD#$Bg0MNWQ%&@
        // -=?35H#W@
        case 0:
            return ' ';
        case 1:
            return '-';
        case 2:
            return '=';
        case 3:
            return '?';
        case 4:
            return '5';
        case 5:
            return '@';
        default:
            return '€';
    }
}

char ColorPalette::intToChar(int Color) {
    switch (Color) {
        case 0:
            return '0';
        case 1:
            return '1';
        case 2:
            return '2';
        case 3:
            return '3';
        case 4:
            return '4';
        case 5:
            return '5';
        case 6:
            return '6';
        case 7:
            return '7';
        case 8:
            return '8';
        case 9:
            return '9';
        case -1:
            return 'a';
        case -2:
            return 'b';
        case -3:
            return 'c';
        case -4:
            return 'd';
        case -5:
            return 'e';
        case -6:
            return 'f';
        case -7:
            return 'g';
        case -8:
            return 'h';
        case -9:
            return 'i';
        default:
            return '€';
    }
}
