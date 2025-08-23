#include <stdio.h>

int main () {

    int tower = 0;
    int bishop = 0;
    int queen = 0;

    // tower movement
    do {
        printf("Esquerda\n");
        tower++;
    } while (tower <= 5);

    // bishop movement
    while (bishop <= 5) {
        printf("Cima/Direita\n");
        bishop++;
    }

    // queen movement
    for (int i = 0; i <= 8; i++) {
        printf("Esquerda\n");
    }

    printf("\n");


    // horse movement

    int movesDown = 2;     // 2 houses below
    int movesLeft = 1;     // one house for the left

    // external lopp
    for (int i = 0; i < movesDown; i++) {
        printf("Baixo\n");

        // internal loop with extra movements
        int control = 0;
        while (control < 1) {
            control++;
        }
    }

    // final movement to the left
    for (int j = 0; j < movesLeft; j++) {
        printf("Esquerda\n");
    }

    return 0;
}