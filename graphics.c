//clang graphics.c -o graphics && ./graphics

#include <stdio.h>

int main(void){
    int n1 = 20;
    int n2 = 10;

    int r1 = 255, g1 = 0, b1 = 0; // Left
    int r2 = 0, g2 = 255, b2 = 0; // Right
    int r3 = 0, g3 = 0, b3 = 255; // Top to Bottom"FILTER" adds a gradient of that color to itself

    for (int j = 0; j < n2; j++){
        float t = (float)j / n2;

        int r1C = (1-t)*r1 + t*r3;
        int g1C = (1-t)*g1 + t*g3;
        int b1C = (1-t)*b1 + t*b3;

        int r2C = (1-t)*r2 + t*r3;
        int g2C = (1-t)*g2 + t*g3;
        int b2C = (1-t)*b2 + t*b3;
        for (int i = 0; i < n1; i++)
        {
            float t = (float)i / n1;
            int r = (1-t)*r1C + t*r2C;
            int g = (1-t)*g1C + t*g2C;
            int b = (1-t)*b1C + t*b2C;
            printf("\033[38;2;%d;%d;%dm█", r, g, b); //█,@,#
        }
        printf("\033[0m\n");
    }

    return 0;
}