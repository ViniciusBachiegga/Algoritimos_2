//Faça um programa que mostre todos os recebimentos com valor acima de um valor
//dado pelo usuário

#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Recebimentos;

    Recebimentos = fopen("dados_recebimentos.txt", "r");

    if(Recebimentos == NULL){
        printf("Erro!");
        return 1;
    }

    int codigo_cliente;

    printf("Digite o codigo do cliente:");
    scanf("%d", &codigo_cliente);

    char linha[200];

    int numero_documento;
    int valor_documento;
    char data_emissao[11];
    char data_validade[11];
    int codigo_verificado;

    int encontrado = 0;

    while(fgets(linha, 200, Recebimentos) != NULL){

        if(sscanf(linha, ";%d,%d,%10[^,],%10[^,],%d",
        &numero_documento,
        &valor_documento,
        data_emissao,
        data_validade,
        &codigo_verificado) == 5){

            if(codigo_verificado == codigo_cliente){

                encontrado = 1;

                printf("\n--- RECEBIMENTO ---\n");

                printf("Numero do documento: %d\n", numero_documento);
                printf("Valor do documento: %d\n", valor_documento);
                printf("Data de emissao: %s\n", data_emissao);
                printf("Data de validade: %s\n", data_validade);
                printf("Codigo do cliente: %d\n", codigo_verificado);

            }
        }
    }

    if(encontrado == 0){
        printf("\nNenhum recebimento encontrado para esse cliente!");
    }

    fclose(Recebimentos);

    return 0;
}