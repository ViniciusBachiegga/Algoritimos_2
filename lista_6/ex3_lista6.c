//Faça um programa que inclua recebimentos no arquivo criado no Exercício 1,
//devendo verificar se o cliente já se encontra cadastrado.

#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Clientes;

    Clientes = fopen("dados_clientes.txt" , "r");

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

    char linha[200];
    int codigo_verificado;
    //aqui uso fgets para ler linha por linha, e se der NULL ele chegou no fim e não encontrou
    while(fgets(linha, 200, Clientes) != NULL){
        
        // sscanf ele vai "ler" a linha e procurar Codigo do cliente:%d que é o "caminho", e se retornar 1 é pq ele achou
        if(sscanf(linha, ";%d", &codigo_verificado) == 1){
            if(codigo_verificado == codigo_cliente){
                printf("Voce ja esta cadastrado!!\n");

                break;;
            }
        }
    }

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

    printf("--informacoes do  recebimentos--");
    printf("\n");

    fprintf(Clientes, "--informacoes do cliente--\n");
    fprintf(Clientes, "%d,", codigo_cliente);
    fprintf(Clientes, "%s,", nome);
    fprintf(Clientes, "%s,", endereco);
    fprintf(Clientes, "%s,", fone);


    fclose(Clientes);


    // segundo arquivo
    FILE *Recebimentos;

    Recebimentos = fopen("dados_recebimentos.txt" , "a"); 

    if(Recebimentos == NULL){
        printf("Erro!");
        return 1;
    }

    int numero_documento;
    printf("Digite o numero do documento:");
    scanf(" %d", &numero_documento);
    printf("\n");

    int valor_documento;
    printf("Digite o vallor do documento:");
    scanf(" %d", &valor_documento);
    printf("\n");

    char data_emissao[11];
    printf("Digite a data de emissao:");
    scanf(" %[^\n]", data_emissao);
    printf("\n");

    char data_validade[11];
    printf("Digite a data de validade:");
    scanf(" %[^\n]", data_validade);
    printf("\n");


    fprintf(Recebimentos, "--Recebimentos do cliente--");
    fprintf(Recebimentos, "%d,", numero_documento);
    fprintf(Recebimentos, "%d", valor_documento);
    fprintf(Recebimentos, "%s,", data_emissao);
    fprintf(Recebimentos, "%s,", data_validade);
    fprintf(Recebimentos, "Codigo do cliente:%d", codigo_cliente);

    fclose(Recebimentos);


    return 0;
} 