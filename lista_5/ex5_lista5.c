//Faça  um  programa  que  leia  um  valor  inteiro  N  não  negativo.  Se  o  valor  de  N  for 
//inválido,  o  usuário  deverá  digitar  outro  até  que  ele  seja  válido  (ou  seja,  positivo).  Em 
//seguida, leia um vetor V contendo N posições de inteiros, em que cada valor deverá ser 
//maior ou igual a 2. Esse vetor deverá ser alocado dinamicamente.

#include <stdio.h>
#include <stdlib.h>

int main(){

    int tamanho_vetor = 0;

    printf("Digite o tamanho de um vetor:");
    scanf("%d", &tamanho_vetor);

    while(tamanho_vetor <= 0){
        printf("Valor invalido\n");
        printf("Digite outro valor:");
        scanf("%d", &tamanho_vetor);
        printf("\n");
    }

    int *pvetor;

    pvetor = malloc(tamanho_vetor * (sizeof(int)));

    if(pvetor == NULL){
        printf("Falha ao alocar memoria");
        return 1;
    }

    int i = 0;

    while(i < tamanho_vetor){
        printf("Digite um valor para a posicao[%d]:", i);
        scanf("%d", &*(pvetor + i));
        if(*(pvetor + i) < 2){
            printf("Digite um valor maior ou igual a 2\n");
            i++;
            i--;
        }else{
            i++;
        }
    }

    for(int i = 0; i < tamanho_vetor; i++){
        printf("O valor na posicao[%d] eh [%d]\n", i , *(pvetor + i));
    }

    free(pvetor);

    return 0;
}