//clang graphics.c -o graphics && ./graphics

#include <stdio.h>

int main(void){
    int n1 = 40;
    int n2 = 40;

    int r1 = 255, g1 = 0, b1 = 0; // Left
    int r2 = 0, g2 = 255, b2 = 0; // Right

    int ri1 = 255-r1, gi1 = 255-g1, bi1 = 255-b1; // Left Inverted
    int ri2 = 255-r2, gi2 = 255-g2, bi2 = 255-b2; // Right Inverted

    ri1 = 0, gi1 = 0, bi1 = 255;
    ri2 = 0, gi2 = 0, bi2 = 0;

    if(n1==1){n1 = 2;}
    for (int j = 0; j < n2; j += 2)
    {
        float t = (float)j / n2;
        int rj1 = (1-t)*r1 + t*ri1;
        int gj1 = (1-t)*g1 + t*gi1;
        int bj1 = (1-t)*b1 + t*bi1;

        int rj2 = (1-t)*r2 + t*ri2;
        int gj2 = (1-t)*g2 + t*gi2;
        int bj2 = (1-t)*b2 + t*bi2;

        float t1 = (float)(j+1) / n2;
        int rjc1 = (1-t1)*r1 + t1*ri1;
        int gjc1 = (1-t1)*g1 + t1*gi1;
        int bjc1 = (1-t1)*b1 + t1*bi1;

        int rjc2 = (1-t1)*r2 + t1*ri2;
        int gjc2 = (1-t1)*g2 + t1*gi2;
        int bjc2 = (1-t1)*b2 + t1*bi2;

        for (int i = 0; i < n1; i++)
        {
            float t = (float)i / n1;
            int r = (1-t)*rj1 + t*rj2;
            int g = (1-t)*gj1 + t*gj2;
            int b = (1-t)*bj1 + t*bj2;

            int rd = (1-t)*rjc1 + t*rjc2;
            int gd = (1-t)*gjc1 + t*gjc2;
            int bd = (1-t)*bjc1 + t*bjc2;

            printf("\033[48;2;%d;%d;%dm\033[38;2;%d;%d;%dm▀", rd, gd, bd, r, g, b);
        }
        printf("\033[0m\n");
    }
    return 0;
}
