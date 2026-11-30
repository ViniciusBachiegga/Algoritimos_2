//Escreva uma função que receba um valor inteiro positivo N por parâmetro e retorne o 
//ponteiro  para  um  vetor  de  tamanho  N  alocado  dinamicamente.  Se  N  for  negativo  ou 
//igual a zero, um ponteiro nulo deverá ser retornado.

#include<stdio.h>
#include<stdlib.h>

int* retornar(int tamanho_vetor){

    int *apontando;

    if(tamanho_vetor <= 0){
       apontando = NULL;

       return(apontando);
    }

    apontando = malloc(tamanho_vetor *(sizeof(int)));

    for(int i = 0; i <tamanho_vetor; i++){
        printf("Digite para a posicao[%d]:", i);
        scanf("%d", &*(apontando + i));
    }

    return(apontando);   
}

int main(){

    int tamamho_vetor;

    printf("Digite o tamanhode um vetor:");
    scanf("%d", &tamamho_vetor);

    int *apontando_apontando;

    apontando_apontando = retornar(tamamho_vetor);

    if(apontando_apontando == NULL){
        printf("%d", apontando_apontando);
    }

    for(int i = 0; i < tamamho_vetor; i++){
        printf("Posicao[%d] / Valor[%d]\n", i , *(apontando_apontando + i));
    }

    return 0;
}