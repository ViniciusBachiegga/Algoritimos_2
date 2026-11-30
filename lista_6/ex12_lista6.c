//Faça um programa para criar os arquivos a seguir:
//-Estilista (código do estilista, nome do estilista, salário)
//-Roupa (código da roupa, descrição da roupa, código do estilista, código da
//estação, ano)
//-Estação (código da estação, nome da estação)

#include<stdio.h>

int main(){

    // primeiro arquivo: Estilista
    FILE *Estilista;

    Estilista = fopen("estilista.txt", "a+");

    if(Estilista == NULL){
        printf("Erro!");
        return 1;
    }

    int codigo_estilista;
    printf("-- Cadastro de Estilista --\n");

    printf("Digite o codigo do estilista:");
    scanf("%d", &codigo_estilista);

    char nome_estilista[50];
    printf("Digite o nome do estilista:");
    scanf(" %[^\n]", nome_estilista);

    float salario;
    printf("Digite o salario:");
    scanf("%f", &salario);

    fprintf(Estilista, ";%d,", codigo_estilista);
    fprintf(Estilista, "%s,", nome_estilista);
    fprintf(Estilista, "%.2f\n", salario);

    fclose(Estilista);


    // segundo arquivo: Roupa
    FILE *Roupa;

    Roupa = fopen("roupa.txt", "a+");

    if(Roupa == NULL){
        printf("Erro!");
        return 1;
    }

    int codigo_roupa;
    printf("\n-- Cadastro de Roupa --\n");

    printf("Digite o codigo da roupa:");
    scanf("%d", &codigo_roupa);

    char descricao[50];
    printf("Digite a descricao da roupa:");
    scanf(" %[^\n]", descricao);

    int codigo_estilista_roupa;
    printf("Digite o codigo do estilista:");
    scanf("%d", &codigo_estilista_roupa);

    int codigo_estacao;
    printf("Digite o codigo da estacao:");
    scanf("%d", &codigo_estacao);

    int ano;
    printf("Digite o ano:");
    scanf("%d", &ano);

    fprintf(Roupa, ";%d,", codigo_roupa);
    fprintf(Roupa, "%s,", descricao);
    fprintf(Roupa, "%d,", codigo_estilista_roupa);
    fprintf(Roupa, "%d,", codigo_estacao);
    fprintf(Roupa, "%d\n", ano);

    fclose(Roupa);


    // terceiro arquivo: Estacao
    FILE *Estacao;

    Estacao = fopen("estacao.txt", "a+");

    if(Estacao == NULL){
        printf("Erro!");
        return 1;
    }

    int codigo_estacao_cadastro;
    printf("\n-- Cadastro de Estacao --\n");

    printf("Digite o codigo da estacao:");
    scanf("%d", &codigo_estacao_cadastro);

    char nome_estacao[50];
    printf("Digite o nome da estacao:");
    scanf(" %[^\n]", nome_estacao);

    fprintf(Estacao, ";%d,", codigo_estacao_cadastro);
    fprintf(Estacao, "%s\n", nome_estacao);

    fclose(Estacao);

    printf("\nCadastros realizados com sucesso!");

    return 0;
}