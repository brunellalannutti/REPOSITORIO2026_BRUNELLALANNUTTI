#include <stdio.h>

int main() {
    int vector[5];

    printf("Ingrese 5 valores:\n");

    for(int i = 0; i < 5; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%d", &vector[i]);
    }

    printf("\nValores almacenados:\n");

    for(int i = 0; i < 5; i++) {
        printf("%d\n", vector[i]);
    }

    return 0;
}