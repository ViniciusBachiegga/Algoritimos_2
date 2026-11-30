//1 - Faça um programa para criar os arquivos a seguir:
//Clientes: Cod_Cli, Nome, Endereco, Fone
//Recebimentos: Num_doc, Valor_doc, Data_Emissao, Data_Vencimento, Cod_Cli

#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Clientes;

    Clientes = fopen("dados_clientes.txt" , "a");

    if(Clientes == NULL){
        printf("Erro!");
        return 1;
    }

    printf("--informacoes do cliente--");
    printf("\n");

    int codigo_cliente;
    printf("Digite seu codigo:");
    scanf("%d", &codigo_cliente);
    printf("\n");

    char nome[50];
    printf("Digite seu nome:");
    scanf(" %[^\n]", nome);
    printf("\n");

    char endereco[50];
    printf("Digite seu endereco:");
    scanf(" %[^\n]", endereco);
    printf("\n");

    char fone[50];
    printf("Digite seu fone:");
    scanf(" %[^\n]", fone);
    printf("\n");

    fprintf(Clientes, "%d,", codigo_cliente);
    fprintf(Clientes, "%s,", nome);
    fprintf(Clientes, "%s,", endereco);
    fprintf(Clientes, "%s;", fone);
    fprintf(Clientes,"\n");

    fclose(Clientes);


    
    return 0;
    
} 