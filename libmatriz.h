#ifndef LIBMATRIZ_H
#define LIBMATRIZ_H
#include <stdlib.h>

void preenchermat(int m, int n, float mat[m][n]) {
    int j, i;
    puts("preencher matriz:");
    for (i = 0; i < m; i++) {
        //percorrer as linhas
        for (j = 0; j < n; j++){
            int x = rand() % 110;
            mat[i][j] = (float)x;
            // printf("digite o valor da posicao [%d] [%d]", i, j);
            // scanf(" %f",  &mat[i][j]);
        }
    }
}

void printarmat(int m, int n, float mat[m][n]) {
    int i, j;
    puts("Matriz A:");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%6.0f ", mat[i][j]);
        }
        printf("\n");
    }
}

void trocarlinha(int m, int n, float mat[m][n], int linha1, int linha2) {
    for (int i = 0; i < n; i++) { // i percorre as colunas (n) e vai substituindo todos os elementos  da linha
        float aux = mat[linha1][i];
        mat[linha1][i] = mat[linha2][i]; // elemento da linha 2 vai pra 1
        mat[linha2][i] = aux;  // o elemento da linha 1 vai pra linha 2
    }
}

void escalonarmat(int m, int n, float mat[m][n]) {
        for (int h = 0;  h < m-1; h++) { // nada aabaixo da linha pra ser zerado
                            // pivo = mat[h][h] (o elemento da diagonal)
            if ( mat[h][h] == 0) {
                int troca = 0;
                    for (int i = h+1; i < m;  i++) {
                        if (mat[i][h] != 0 ) {
                            troca = i;
                            break;
                        }
                    }
                if (troca != 0) {
                    trocarlinha(m, n, mat, h, troca);
                }else {
                    continue;
            }
            }
            for (int i = h + 1; i < m; i++ ) { // i = linha abaixo do pivo
                float kons = mat[i][h] / mat[h][h]; //dividindo o elemento da linha abaixo do pivo pelo pivo
                    for (int j = h; j < n; j++) { // j = colunas que iremos zerar
                        mat[i][j] = mat[i][j] - (kons*mat[h][j]); // Li <- Li - (k*Lpivo)
                }
            }
        }
}

void printarmatescalonada(int m, int n, float mat[m][n]) {
    int i, j;
    puts("Matriz A':");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%6.1f ", mat[i][j]);
        }
        printf("\n");
    }
}




#endif