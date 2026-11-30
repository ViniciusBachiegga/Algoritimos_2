//Escreva  uma  função  que  receba  como  parâmetro  um  valor  N  e  retorne  o  ponteiro 
//para  uma  matriz  alocada  dinamicamente  contendo  N  linhas  e  N  colunas.  Essa  matriz 
//deve conter o valor 1 na diagonal principal e 0 nas demais posições.

#include<stdio.h>
#include<stdlib.h>

int** alocar(int numero){

    int** matriz;

    matriz = malloc(numero *(sizeof(int*)));

    for(int i = 0; i < numero; i++){
        matriz[i] = malloc(numero *(sizeof(int)));
    }

    for(int i = 0; i < numero; i++){
        for(int j = 0; j < numero; j++){
            printf("Digite para [%d][%d]", i , j);
            scanf("%d", &matriz[i][j]);

            if(i == j){
                matriz[i][j] = 1;
            }
        }
    }

    return(matriz);
}

int main(){

    int numero;
    printf("Digite um numero:");
    scanf("%d", &numero);

    int **apontando_matriz;
    apontando_matriz = alocar(numero);
    
    for(int i = 0; i < numero; i++){
        for(int j = 0; j <  numero; j++){
            printf("[%3d]", apontando_matriz[i][j]);
        }
        printf("\n");
    }

    for(int i = 0; i < numero; i++){
        free(apontando_matriz[i]);
    }

    free(apontando_matriz);

    return 0;
}