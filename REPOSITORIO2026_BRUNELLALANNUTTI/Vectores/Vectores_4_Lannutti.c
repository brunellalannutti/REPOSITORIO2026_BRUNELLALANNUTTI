#include <stdio.h>

void comparar(int v1[], int v2[], int tam) {

    for(int i = 0; i < tam; i++) {

        if(v1[i] > v2[i]) {
            printf("Posicion %d: %d es mayor y pertenece al Vector 1\n",
                   i, v1[i]);
        }
        else if(v2[i] > v1[i]) {
            printf("Posicion %d: %d es mayor y pertenece al Vector 2\n",
                   i, v2[i]);
        }
        else {
            printf("Posicion %d: Ambos valores son iguales (%d)\n",
                   i, v1[i]);
        }
    }
}

int main() {

    int vector1[5];
    int vector2[5];

    printf("Ingrese los valores del Vector 1:\n");

    for(int i = 0; i < 5; i++) {
        scanf("%d", &vector1[i]);
    }

    printf("Ingrese los valores del Vector 2:\n");

    for(int i = 0; i < 5; i++) {
        scanf("%d", &vector2[i]);
    }

    comparar(vector1, vector2, 5);

    return 0;
}