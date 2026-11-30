#include <stdio.h>

int sumaVector(int vector[], int tam) {

    int suma = 0;

    for(int i = 0; i < tam; i++) {
        suma += vector[i];
    }

    return suma;
}

int main() {

    int vector[10];
    int aux;
    int suma;
    float promedio;

    printf("Ingrese 10 valores:\n");

    for(int i = 0; i < 10; i++) {
        scanf("%d", &vector[i]);
    }

    for(int i = 0; i < 9; i++) {
        for(int j = i + 1; j < 10; j++) {

            if(vector[i] < vector[j]) {
                aux = vector[i];
                vector[i] = vector[j];
                vector[j] = aux;
            }
        }
    }

    printf("\nVector ordenado de mayor a menor:\n");

    for(int i = 0; i < 10; i++) {
        printf("%d ", vector[i]);
    }

    suma = sumaVector(vector, 10);
    promedio = (float)suma / 10;

    printf("\n\nSuma: %d\n", suma);
    printf("Promedio: %.2f\n", promedio);

    return 0;
}