#include <stdio.h>

int main() {

    int tablaAND[4][3] = {
        {0,0,0},
        {0,1,0},
        {1,0,0},
        {1,1,1}
    };

    int tablaOR[4][3] = {
        {0,0,0},
        {0,1,1},
        {1,0,1},
        {1,1,1}
    };

    printf("TABLA AND\n");
    printf("A B S\n");

    for(int i = 0; i < 4; i++) {
        printf("%d %d %d\n",
               tablaAND[i][0],
               tablaAND[i][1],
               tablaAND[i][2]);
    }

    printf("\nTABLA OR\n");
    printf("A B S\n");

    for(int i = 0; i < 4; i++) {
        printf("%d %d %d\n",
               tablaOR[i][0],
               tablaOR[i][1],
               tablaOR[i][2]);
    }

    return 0;
}