#include <stdio.h>
#include "libmatriz.h"
#include <time.h>

void configmat(int *m, int *n) {
    printf("Diga o numero de linhas:");
    scanf(" %d", m);
    printf("Diga o numero de colunas:");
    scanf(" %d", n);
}


int main() {
    srand(time(NULL));
    int m, n;
    configmat(&m, &n);
    float mat[m][n];
    preenchermat(m, n, mat);
    printarmat(m, n, mat);
    puts("\nMatriz Escalonada: \n");
    escalonarmat(m, n, mat);
    printarmatescalonada(m, n, mat);
    return 0;
}
