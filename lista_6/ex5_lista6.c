//Faça um programa que altere o cadastro de clientes do Exercício 1. O usuário deve
//informar o código do cliente que será alterado

#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Clientes;
    FILE *temporario;

    Clientes = fopen("dados_clientes.txt", "r");

    temporario = fopen("temp.txt", "w");

    if(Clientes == NULL || temporario == NULL){
        printf("Erro!");
        return 1;
    }

    int codigo_alterar;
    printf("Digite o codigo do cliente que deseja alterar:");
    scanf("%d", &codigo_alterar);

    int encontrado = 0;
    char linha[200];
    int codigo_verificado;

    while(fgets(linha, 200, Clientes) != NULL){

        if(sscanf(linha, ";%d,", &codigo_verificado) == 1){

            if(codigo_verificado == codigo_alterar){

                encontrado = 1;

                printf("--Novas informacoes do cliente--\n");

                char nome[50];
                printf("Digite seu novo nome:");
                scanf(" %[^\n]", nome);

                char endereco[50];
                printf("Digite seu novo endereco:");
                scanf(" %[^\n]", endereco);

                char fone[50];
                printf("Digite seu novo fone:");
                scanf(" %[^\n]", fone);

                fprintf(temporario, "%d,", codigo_alterar);
                fprintf(temporario, "%s,", nome);
                fprintf(temporario, "%s,", endereco);
                fprintf(temporario, "%s;\n", fone);

            }else{
                fputs(linha, temporario);
            }

        }
    }

    fclose(Clientes);
    fclose(temporario);

    if(encontrado == 1){

        remove("dados_clientes.txt");
        rename("temp.txt", "dados_clientes.txt");

        printf("\nCadastro alterado com sucesso!");

    }

    return 0;
}