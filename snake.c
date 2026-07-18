#include <stdio.h>

#define WIDTH 20
#define HEIGHT 10

void drawBoard(int snakeX, int snakeY, int foodX, int foodY);
void moveSnake(int *snakeX, int *snakeY, char direction);

int main () {

    int snakeX;
    int snakeY;

    char direction = 'a';

    int foodX = 10;
    int foodY = 3;

    int gameRunning = 1;
    while (gameRunning) {

        scanf(" %c", &direction);
        moveSnake(&snakeX, &snakeY, direction);
        drawBoard(snakeX, snakeY, foodX, foodY);
    }
    

    printf("\n");
    return 0;
}

void drawBoard(int snakeX, int snakeY, int foodX, int foodY) {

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

}

void moveSnake(int *snakeX, int *snakeY, char direction) {

    switch (direction) {
        case  'a':
            (*snakeX)--;
            break;
        case 'd':
            (*snakeX)++;
            break;
        case 'w':
            (*snakeY)--;
            break;
        case 's':
            (*snakeY)++;
            break;
    }
}