#include <stdio.h>

int main() {

    int matriz[2][3][2];

    printf("Ingrese los valores de la matriz tridimensional:\n");

    for(int k = 0; k < 2; k++) {
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 2; j++) {

                printf("Elemento [%d][%d][%d]: ", k, i, j);
                scanf("%d", &matriz[k][i][j]);
            }
        }
    }

    printf("\nContenido de la matriz:\n");

    for(int k = 0; k < 2; k++) {

        printf("\nPlano %d:\n", k);

        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < 2; j++) {
                printf("%4d", matriz[k][i][j]);
            }
            printf("\n");
        }
    }

    return 0;
}