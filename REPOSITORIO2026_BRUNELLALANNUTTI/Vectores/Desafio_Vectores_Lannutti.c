#include <stdio.h>

int main() {

    int vector[5];
    int opcion;
    int posicion;
    int nuevoValor;

    for(int i = 0; i < 5; i++) {
        printf("Ingrese valor %d: ", i + 1);
        scanf("%d", &vector[i]);
    }

    do {

        printf("\n----- MENU -----\n");
        printf("1. Ver vector\n");
        printf("2. Modificar valor\n");
        printf("3. Imprimir valor puntual\n");
        printf("0. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {

            case 1:

                printf("\nVector:\n");

                for(int i = 0; i < 5; i++) {
                    printf("Posicion %d = %d\n", i, vector[i]);
                }

                break;

            case 2:

                printf("Posicion a modificar (0-4): ");
                scanf("%d", &posicion);

                if(posicion >= 0 && posicion < 5) {

                    printf("Nuevo valor: ");
                    scanf("%d", &nuevoValor);

                    vector[posicion] = nuevoValor;
                }
                else {
                    printf("Posicion invalida.\n");
                }

                break;

            case 3:

                printf("Posicion a consultar (0-4): ");
                scanf("%d", &posicion);

                if(posicion >= 0 && posicion < 5) {
                    printf("Valor = %d\n", vector[posicion]);
                }
                else {
                    printf("Posicion invalida.\n");
                }

                break;

            case 0:
                printf("Programa finalizado.\n");
                break;

            default:
                printf("Opcion invalida.\n");
        }

    } while(opcion != 0);

    return 0;
}