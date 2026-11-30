//Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e 
//N  colunas.  A  função  deve  retornar  o  ponteiro  para  um  vetor  B  de  tamanho  N  alocado 
//dinamicamente,  em  que  cada  posição  de  B  é  a  soma  dos  números  daquela  coluna  da 
//matriz.

#include<stdio.h>
#include<stdlib.h>

int* calcular(int n, int matrizA[n][n]){

    int *vetorB;

    vetorB = malloc(n *(sizeof(int)));

    for(int j = 0; j < n; j++){ // tenho que fazer isso para ele inicializa com algum valor dentro
    *(vetorB + j) = 0;
    }


    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            *(vetorB + j) = *(vetorB + j) + matrizA[i][j];
        }
    }

    return(vetorB);
}

int main(){

    int n;

    printf("Digite um numero:");
    scanf("%d", &n);

    int matrizA[n][n];

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            printf("Digite para[%d][%d]:", i , j);
            scanf("%d", &matrizA[i][j]);
        }
    }

    printf("\n");
    int *apontando;
    apontando = calcular(n , matrizA);
    
    for(int i = 0; i < n; i++){
        printf("Posicao[%d]//Valor[%d]\n", i , *(apontando + i));
    }

    free(apontando);
    return 0;
}
