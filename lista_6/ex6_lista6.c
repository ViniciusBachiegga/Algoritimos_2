//Faça um programa que altere um recebimento de um cliente, ou seja, o usuário
//informa o número do documento e o número do cliente e faz as alterações desejadas.

#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Recebimentos;
    FILE *temporario;

    Recebimentos = fopen("dados_recebimentos.txt", "r");

    temporario = fopen("temp.txt", "w");

    if(Recebimentos == NULL){
        printf("Erro!");
        return 1;
    }

    if(temporario == NULL){
        printf("Erro!");
        return 1;
    }

    int documento_alterar;
    printf("Digite o numero do documento:");
    scanf("%d", &documento_alterar);

    int codigo_alterar;
    printf("Digite o codigo do cliente:");
    scanf("%d", &codigo_alterar);

    int encontrado = 0;

    char linha[200];

    int documento_verificado;
    int valor_verificado;
    char data_emissao[11];
    char data_validade[11];
    int codigo_verificado;

    while(fgets(linha, 200, Recebimentos) != NULL){

        if(sscanf(linha, ";%d,%d,%10[^,],%10[^,],%d",
        &documento_verificado,
        &valor_verificado,
        data_emissao,
        data_validade,
        &codigo_verificado) == 5){

            if(documento_verificado == documento_alterar &&
               codigo_verificado == codigo_alterar){

                encontrado = 1;

                printf("--Novas informacoes do recebimento--\n");

                printf("Digite o novo valor:");
                scanf("%d", &valor_verificado);

                printf("Digite a nova data de emissao:");
                scanf(" %[^\n]", data_emissao);

                printf("Digite a nova data de validade:");
                scanf(" %[^\n]", data_validade);

            }

            fprintf(temporario, ";%d,", documento_verificado);
            fprintf(temporario, "%d,", valor_verificado);
            fprintf(temporario, "%s,", data_emissao);
            fprintf(temporario, "%s,", data_validade);
            fprintf(temporario, "%d\n", codigo_verificado);

        }else{
            fputs(linha, temporario);
        }
    }

    fclose(Recebimentos);
    fclose(temporario);

    if(encontrado == 1){

        remove("dados_recebimentos.txt");
        rename("temp.txt", "dados_recebimentos.txt");

        printf("\nRecebimento alterado com sucesso!");

    }else{

        remove("temp.txt");

        printf("\nRecebimento nao encontrado!");
    }

    return 0;
}