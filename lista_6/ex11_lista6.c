//Faça um programa que mostre todos os recebimentos com valor entre dois valores
//dados pelo usuário.

#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Recebimentos;

    Recebimentos = fopen("dados_recebimentos.txt", "r");

    if(Recebimentos == NULL){
        printf("Erro!");
        return 1;
    }

    int valor_inicio;
    printf("Digite o primeiro valor:");
    scanf("%d", &valor_inicio);

    int valor_final;
    printf("Digite o segundo valor:");
    scanf("%d", &valor_final);

    char linha[200];

    int numero_documento;
    int valor_documento;

    int encontrado = 0;

    while(fgets(linha, 200, Recebimentos) != NULL){

        if(sscanf(linha, ";%d,%d",
        &numero_documento,
        &valor_documento) == 2){

            if(valor_documento >= valor_inicio && valor_documento <= valor_final){

                encontrado = 1;

                printf("\n--- RECEBIMENTO ---\n");

                printf("Numero do documento: %d\n", numero_documento);
                printf("Valor do documento: %d\n", valor_documento);

            }
        }
    }

    if(encontrado == 0){
        printf("\nNenhum recebimento encontrado!");
    }

    fclose(Recebimentos);

    return 0;
}