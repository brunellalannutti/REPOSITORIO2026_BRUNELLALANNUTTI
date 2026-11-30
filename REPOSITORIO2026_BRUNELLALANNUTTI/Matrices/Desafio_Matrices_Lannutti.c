#include <stdio.h>

void imprimirTabla(char nombre[], int tabla[4][3]) {

    printf("\n%s\n", nombre);
    printf("A B S\n");

    for(int i = 0; i < 4; i++) {
        printf("%d %d %d\n",
               tabla[i][0],
               tabla[i][1],
               tabla[i][2]);
    }
}

int main() {

    int AND[4][3] = {
        {0,0,0},
        {0,1,0},
        {1,0,0},
        {1,1,1}
    };

    int OR[4][3] = {
        {0,0,0},
        {0,1,1},
        {1,0,1},
        {1,1,1}
    };

    int XOR[4][3] = {
        {0,0,0},
        {0,1,1},
        {1,0,1},
        {1,1,0}
    };

    int NAND[4][3] = {
        {0,0,1},
        {0,1,1},
        {1,0,1},
        {1,1,0}
    };

    imprimirTabla("COMPUERTA AND", AND);
    imprimirTabla("COMPUERTA OR", OR);
    imprimirTabla("COMPUERTA XOR", XOR);
    imprimirTabla("COMPUERTA NAND", NAND);

    return 0;
}