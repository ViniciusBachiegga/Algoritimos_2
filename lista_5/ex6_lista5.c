//Escreva um programa que aloque dinamicamente uma matriz de inteiros. As 
//dimensões da matriz deverão ser lidas do usuário. Em seguida, escreva uma função que 
//receba  um  valor  e  retorne  1,  caso  o  valor  esteja  na  matriz,  ou  retorne  0,  no  caso 
//contrário.

#include <stdio.h>
#include <stdlib.h>

int verificar(int numero, int numero_desejado){

    int **matriz;

    matriz = malloc(numero *(sizeof(int*)));

    for(int i = 0; i < numero; i++){
        matriz[i] = malloc(numero *(sizeof(int))) ; 
    }

    for(int i = 0; i < numero; i++){
        for(int j = 0; j < numero;  j++){
            printf("Digite um numero para[%d][%d]:", i , j);
            scanf("%d", &matriz[i][j]);
        }
    }
    for(int i = 0; i < numero; i++){
        for(int j = 0; j < numero; j++){
            if(matriz[i][j] == numero_desejado){
                printf("Numero encontrado");
                free(matriz);
                return 1;
            }
        }
    }

    printf("Numero nao encontrado");
    free(matriz);
}

int main(){

    int numero;
    printf("Digite um numero:");
    scanf("%d", &numero);
    printf("\n");

    int numero_desejado;
    printf("Digite um numero que voce queira verificar:");
    scanf("%d", &numero_desejado);

    verificar(numero, numero_desejado);

    return 0;
}