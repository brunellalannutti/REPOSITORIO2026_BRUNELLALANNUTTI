#include <stdio.h>

int main() {
    int vector[5];
    int posicion;
    int continuar = 1;

    for(int i = 0; i < 5; i++) {
        printf("Ingrese valor %d: ", i + 1);
        scanf("%d", &vector[i]);
    }

    while(continuar) {
        printf("\nIngrese posicion a consultar (0 a 4): ");
        scanf("%d", &posicion);

        if(posicion >= 0 && posicion < 5) {
            printf("Valor almacenado: %d\n", vector[posicion]);
        } else {
            printf("Posicion invalida.\n");
        }

        printf("Desea continuar? (1 = Si, 0 = No): ");
        scanf("%d", &continuar);
    }

    return 0;
}