//Escreva uma função que receba um valor inteiro positivo N por parâmetro e retorne 
//o  ponteiro  para  um  vetor  de  tamanho  N  alocado  dinamicamente.  Esse  vetor  deverá  ter 
//os  seus  elementos  preenchidos  com  certo  valor,  também  passado  por  parâmetro.  Se  N 
//for negativo ou igual a zero, um ponteiro nulo deverá ser retornado. 

#include<stdio.h>
#include<stdlib.h>

int* preencher(int numero, int numero_preenchido){
    int *ponteiro2;

    if(numero <=  0){
        return(NULL);
    }

    ponteiro2 = malloc(numero *(sizeof(int)));

    if(ponteiro2 == NULL){
        return(NULL);
    }

    for(int i = 0; i < numero; i++){
        *(ponteiro2 + i) = numero_preenchido;
    }

    return(ponteiro2);
}

int main(){
    int numero;

    printf("Digite um numero qualquer:");
    scanf("%d", &numero);   

    int numero_preenchido;
    printf("Digite  um numero em que queira preencher o vetor:");
    scanf("%d", &numero_preenchido);

    int *apontando;
    apontando = preencher(numero, numero_preenchido);

    if(apontando == NULL){
        printf("Alocacao invalida");
        return 0;
    }

    for(int i = 0; i < numero; i++){
        printf("Posicao[%d] // Valor[%d]\n", i , *(apontando + i));
    }

    free(apontando);

    return 0;
}