#include <stdio.h>

int main () {

    int tower = 0;
    int bishop = 0;
    int queen = 0;

    do
    {
        printf("A torre se moveu pra esquerda\n");
        tower++;
    } while (tower <= 5);

    while (bishop <= 5)
    {
        printf("O bispo se moveu pra cima/direita\n");
        bishop++;
    }

    for (int i = 0; i <= 8; i++) {
        printf("A rainha se moveu para a esquerda\n");
    }
    
    
    return 0;
}   