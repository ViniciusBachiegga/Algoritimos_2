//Faça  uma  função  que  retorne  o  ponteiro  para  um  vetor  de  N  elementos  inteiros 
//alocados dinamicamente. O array deve ser preenchido com valores de 0 a N − 1.

#include<stdio.h>
#include<stdlib.h>

int* preencher(int tamanho_vetor){

    int *pvetor;

    pvetor = malloc(tamanho_vetor *(sizeof(int)));

    if (pvetor == NULL){
    return NULL;
    }

    for(int i = 0; i < tamanho_vetor; i++){
        *(pvetor + i) = i;
    }

    int *apontando;

    apontando = pvetor;

    return(apontando);
}

int main(){

    int tamanho_vetor;

    printf("Digite o tamanho de um vetor:");
    scanf("%d", &tamanho_vetor);

    int *apontando_apontando;

    apontando_apontando = preencher(tamanho_vetor);

    if(apontando_apontando == NULL){
        printf("Falha ao alocar memoria");

        return 1;
    }

    for(int i = 0; i < tamanho_vetor; i++){
        printf("posicao[%d]  valor[%d]\n", i , *(apontando_apontando + i));
    }

    free(apontando_apontando);

    return 0;
}