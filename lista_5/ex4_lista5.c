//Elabore  um  programa  que  leia  do  usuário  o  tamanho  de  um  vetor  a  ser  lido.  Em 
//seguida,  faça  a  alocação  dinâmica  desse  vetor.  Por  fim,  leia  o  vetor  do  usuário  e  o 
//imprima. 

#include <stdio.h>
#include <stdlib.h>

int main(){

    int tamanho_vetor;
    printf("Digite o tamanho de um vetor:");
    scanf("%d", &tamanho_vetor);
    printf("\n");

    int *pvetor;

    pvetor = malloc(tamanho_vetor * sizeof(int)); // aqui eu estou amazenando um tanto de memoria, assim eu não preciso declarar um vetor
    // faço um vetor apontando para o lugar onde eu aloquei essa quantidade de memoria, e esse vetor sempre vai apontar para o inicio da alocação
    if(pvetor == NULL){
        printf("Não foi possivel fazer a alocacao de memoria");
        return 1;
    }

    for(int i = 0; i < tamanho_vetor; i++){
        printf("Digite para o vetor[%d]:", i);
        scanf("%d", &*(pvetor + i));
        printf("\n");
    }

    for(int i = 0; i < tamanho_vetor; i++){
        printf("posicao[%d]/valor[%d]", i , *(pvetor + i));
        printf("\n");
    }

    free(pvetor);

    return 0;
}