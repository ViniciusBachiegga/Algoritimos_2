//Escreva  uma  função  que  receba  como  parâmetro  duas  matrizes,  A  e  B,  e  seus 
//tamanhos. A função deve retornar o ponteiro para uma matriz C, em que C é o produto 
//da  multiplicação  da  matriz  A  pela  matriz  B.  Se  a  multiplicação  das  matrizes  não  for 
//possível, retorne um ponteiro nulo


#include <stdio.h>
#include <stdlib.h>

int* calcular(int n, int matrizA[n][n], int matrizB[n][n]) {

    int *matrizC;

    matrizC = malloc(n * n * sizeof(int));

    if(matrizC == NULL) {
        return NULL;
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {

            *(matrizC + (i * n) + j) = 0;

            for(int k = 0; k < n; k++) {

                *(matrizC + (i * n) + j) +=
                matrizA[i][k] * matrizB[k][j];

            }
        }
    }

    return matrizC;
}

int main() {

    int n;

    printf("Digite um numero: ");
    scanf("%d", &n);

    if(n <= 0) {
        printf("Tamanho invalido!");
        return 1;
    }

    int matrizA[n][n];

    printf("--- Matriz A ---\n");

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("Digite para [%d][%d]: ", i, j);
            scanf("%d", &matrizA[i][j]);
        }
    }

    int matrizB[n][n];

    printf("--- Matriz B ---\n");

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("Digite para [%d][%d]: ", i, j);
            scanf("%d", &matrizB[i][j]);
        }
    }

    int *resultado;

    resultado = calcular(n, matrizA, matrizB);

    if(resultado == NULL) {
        printf("Falha ao alocar memoria!\n");
        return 1;
    }

    printf("--- Matriz C ---\n");

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            printf("%d ", *(resultado + (i * n) + j));
        }
        printf("\n");
    }

    free(resultado);

    return 0;
}
