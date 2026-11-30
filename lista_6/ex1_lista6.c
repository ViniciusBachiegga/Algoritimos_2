//1 - Faça um programa para criar os arquivos a seguir:
//Clientes: Cod_Cli, Nome, Endereco, Fone
//Recebimentos: Num_doc, Valor_doc, Data_Emissao, Data_Vencimento, Cod_Cli.

#include<stdio.h>

int main(){

    FILE *Clientes;

    Clientes = fopen("dados_clientes.txt", "w");

    if(Clientes == NULL){
        printf("Erro!");
        return 1;
    }

    fclose(Clientes);

    FILE *Recebimentos;

    Recebimentos = fopen("dados_clientes.txt", "w");

    if(Recebimentos == NULL){
        printf("Erro!");
        return 1;
    }

    fclose(Recebimentos);

    return 0;
}
