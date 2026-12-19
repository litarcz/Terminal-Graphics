//clang bouncing_ball.c -o bouncing_ball && ./bouncing_ball

#include <stdio.h>
#include <stdbool.h>
#include <unistd.h>

int main(void) {
    bool running = true;

    int nx = 30;
    int ny = 10;

    int ball_r = 255, ball_g = 255, ball_b = 255;

    int background_r = 0, background_g = 0, background_b = 0;

    int ball_x = 10;
    int ball_y = 3;

    int ball_x_vel = 1;
    int ball_y_vel = 1;

    printf("\033[?25l\033[2J");

    while (running)
    {
        if (ball_x >= nx - 1 || ball_x <= 0)
        {
            ball_x_vel = -ball_x_vel;
        }
        ball_x += ball_x_vel;

        if (ball_y >= ny - 1 || ball_y <= 0)
        {
            ball_y_vel = -ball_y_vel;
        }
        ball_y += ball_y_vel;

        printf("\033[H");

        for (int j = 0; j < ny; j++)
        {
            for (int i = 0; i < nx; i++) {
                if (i == ball_x && j == ball_y) {
                    printf("\033[38;2;%d;%d;%dm█", ball_r, ball_g, ball_b);
                } else {
                    printf("\033[38;2;%d;%d;%dm█", background_r, background_g, background_b);
                }
            }
            printf("\033[0m\n");
        }

        fflush(stdout);
        usleep(80000);
    }

    printf("\033[?25h");
    return 0;
}
