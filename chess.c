#include <stdio.h>

// recursive functions

// tower moves to the left
void moveTower(int remainingMoves) {
    if (remainingMoves <= 0) return;
    printf("Esquerda\n");
    moveTower(remainingMoves - 1);
}

// bishop moves up/right
void moveBishop(int verticalMoves, int horizontalMoves) {
    if (verticalMoves <= 0) return;
    for (int i = 0; i < verticalMoves; i++) { 
        for (int j = 0; j < horizontalMoves; j++) {
            printf("Cima\n");
            printf("Direita\n");
        }
    }
    moveBishop(verticalMoves - 1, horizontalMoves); 
}

// queen moves to the left
void moveQueen(int remainingMoves) {
    if (remainingMoves <= 0) return;
    printf("Esquerda\n");
    moveQueen(remainingMoves - 1); 
}


// complex horse movement

void moveHorse() {
    int upMoves = 2;     // two houses up
    int rightMoves = 1;  // one house to the right

    // external loop constrols the vertical movement
    for (int i = 0; i < upMoves; i++) {
        int step = 0;
        while (step < 1) {
            printf("Cima\n");
            step++;

            if (step > 0) break;
        }
    }

    // loop to move to the right after
    for (int j = 0; j < rightMoves; j++) {
        printf("Direita\n");
    }
}


// main function

int main() {

    // tower
    printf("Movimento da Torre:\n");
    moveTower(6);
    printf("\n");

    // bishop
    printf("Movimento do Bispo:\n");
    moveBishop(2, 1);
    printf("\n");

    // queen
    printf("Movimento da Rainha:\n");
    moveQueen(9); // Rainha se move 9 casas
    printf("\n");

    // horse
    printf("Movimento do Cavalo:\n");
    moveHorse();
    printf("\n");

    return 0;
}