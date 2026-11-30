//Escreva um programa que leia um inteiro N e crie uma matriz alocada 
//dinamicamente  contendo  N  linhas  e  N  colunas.  Essa  matriz  deve  conter  o  valor  0  na 
//diagonal principal, o valor 1 nos elementos acima da diagonal principal e o valor −1 nos 
//elementos abaixo da diagonal principal.

#include<stdio.h>
#include<stdlib.h>

int* calcular(int valor_N){

    int tamanho_matriz;

    tamanho_matriz = valor_N * valor_N;

    int *ponteiro_matriz;
    ponteiro_matriz = malloc(tamanho_matriz *(sizeof(int)));

    for(int i = 0; i < valor_N; i++){
        for(int j = 0; j < valor_N; j++){
            if(i == j){
                *(ponteiro_matriz + (i * valor_N) + j) = 0;
            }
            if(i > j){
                *(ponteiro_matriz + (i * valor_N) + j) = 1;
            }
            if(i < j){
                *(ponteiro_matriz + (i * valor_N) + j) = -1;
            }
        }
    }

    return(ponteiro_matriz);
}

int main(){

    int Valor_N;

    printf("Digite um valor:");
    scanf("%d", &Valor_N);

    int *ponteiro_apontando;
    ponteiro_apontando = calcular(Valor_N);

    for(int i = 0; i < Valor_N; i++){
        for(int j = 0; j < Valor_N; j++){
            printf("[%d]", *(ponteiro_apontando + (i * Valor_N) + j));
        }
        printf("\n");
    }
    
    free(ponteiro_apontando);

    return 0;
}