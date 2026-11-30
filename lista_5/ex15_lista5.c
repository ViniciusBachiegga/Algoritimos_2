//Escreva uma função que receba como parâmetro dois vetores, A e B, de tamanho N 
//cada.  A  função  deve  retornar  o  ponteiro  para  um  vetor  C  de  tamanho  N  alocado 
//dinamicamente, em que C[i] = A[i] * B[i]. 

#include<stdio.h>
#include<stdlib.h>

int* preencher(int tamanho_vetores ,  int *vetorA , int *vetorB){

    int *vetorC;
    vetorC = malloc(tamanho_vetores *(sizeof(int)));

    for(int i = 0; i < tamanho_vetores; i++){
        *(vetorC + i) = *(vetorA + i) * *(vetorB + i);
    }

    return(vetorC);
}

int main(){
    int tamanho_vetores;

    printf("Digite o tamanho do vetor:");
    scanf("%d", &tamanho_vetores);

    int *vetorA;

    vetorA = malloc(tamanho_vetores *(sizeof(int)));

    int *vetorB;

    vetorB = malloc(tamanho_vetores *(sizeof(int)));

    printf("---Vetor1---\n");
    for(int i = 0; i < tamanho_vetores; i++){
        printf("Digite para a posicao[%d]:", i);
        scanf("%d", &*(vetorA + i));
    }
    printf("\n");

    printf("---Vetor2---\n");
    for(int i = 0; i < tamanho_vetores; i++){
        printf("Digite para a posicao[%d]:", i);
        scanf("%d", &*(vetorB + i));
    }

    int *apontando;
    apontando = preencher(tamanho_vetores ,vetorA , vetorB);

    printf("O vetorC contem:\n");

    for(int i = 0; i < tamanho_vetores; i++){
        printf("Posicao[%d]//Valor[%d]\n", i , *(apontando + i));
    }

    free(apontando);

    return 0;
}