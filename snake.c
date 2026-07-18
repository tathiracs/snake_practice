#include <stdio.h>

#define WIDTH 20
#define HEIGHT 10


int main () {

    int snakeX;
    int snakeY;

    int foodX;
    int foodY;

    
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            if (y == 0 || y == 9) {
                printf("#");
            } else if (x == 0 || x == 19) {
                printf("#");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    printf("\n");
    return 0;
}