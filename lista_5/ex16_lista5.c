//Escreva uma função que receba como parâmetro uma matriz A contendo N linhas e 
//N  colunas,  e  um  vetor  B  de  tamanho  N.  A  função  deve  retornar  o  ponteiro  para  um 
//vetor C de tamanho N alocado dinamicamente, em que C é o produto da matriz A pelo 
//vetor B.

#include<stdio.h>
#include<stdlib.h>

int* alocar(int numero, int **matriz, int *vetor_A){
    
    int *vetor_C;

    vetor_C = malloc(numero *(sizeof(int)));

    for(int i = 0; i < numero; i++){
        *(vetor_C + i) = 0;
    }
    
    for(int i = 0; i < numero; i++){
        for(int j = 0; j < numero; j++){
            *(vetor_C + i) = *(vetor_C + i) + (matriz[i][j] * *(vetor_A + j)); 
        }
    }

    return(vetor_C);
}

int main(){

    int numero;
    printf("Digite um numero:");
    scanf("%d", &numero);

    int **matriz;

    matriz = malloc(numero  *(sizeof(int*)));

    for(int i = 0; i < numero; i++){
        matriz[i] = malloc(numero *(sizeof(int)));
    }

    for(int i = 0; i < numero; i++){
        for(int j = 0; j < numero; j++){
            printf("digite para:[%d][%d]", i , j);
            scanf("%d", &matriz[i][j]);
        }
    }

    int *vetor_A;

    vetor_A = malloc(numero *(sizeof(int)));

    for(int i = 0; i < numero; i++){
        printf("Digite para[%d]:", i);
        scanf("%d", &*(vetor_A + i));
    }

    int *vetor_apontando;

    vetor_apontando = alocar(numero , matriz, vetor_A);

    for(int i = 0; i < numero; i++){
        printf("%d\n", *(vetor_apontando + i));

    }

    for(int i = 0; i < numero; i++){
        free(matriz[i]);
    }

    free(matriz);
    free(vetor_A);
    free(vetor_apontando);

    return 0;
}