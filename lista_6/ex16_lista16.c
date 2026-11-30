//Faça um programa para incluir produtos no arquivo criado no Exercício 15
//lembrando que não podem existir dois produtos com o mesmo código.


#include <stdio.h>

struct produtos{
    int codigo;
    char descricao[100];
    float preco;
};

int main(){

    FILE *arquivo;

    int quantidade;
    int codigo;
    int encontrado;

    struct produtos dados;

    printf("Digite a quantidade de cadastros:");
    scanf("%d", &quantidade);

    for(int i = 0; i < quantidade; i++){

        encontrado = 0;

        printf("\nDigite o codigo do produto:");
        scanf("%d", &dados.codigo);

        arquivo = fopen("produtos.txt", "r");

        if(arquivo != NULL){

            while(fscanf(arquivo, "%d;%99[^;];%f",
                         &codigo, dados.descricao, &dados.preco) == 3){

                if(codigo == dados.codigo){
                    encontrado = 1;
                    break;
                }
            }

            fclose(arquivo);
        }

        if(encontrado == 1){

            printf("Esse codigo ja esta cadastrado!\n");

        }

        else{

            printf("Digite a descricao:");
            scanf(" %99[^\n]", dados.descricao);

            printf("Digite o preco:");
            scanf("%f", &dados.preco);

            arquivo = fopen("produtos.txt", "a");

            if(arquivo == NULL){
                printf("Erro ao abrir arquivo!");
                return 1;
            }

            fprintf(arquivo, "%d;%s;%.2f\n",
                    dados.codigo, dados.descricao, dados.preco);

            fclose(arquivo);

            printf("Produto cadastrado com sucesso!\n");
        }
    }

    arquivo = fopen("produtos.txt", "r");

    if(arquivo == NULL){
        printf("Erro ao abrir arquivo!");
        return 1;
    }

    printf("\n--- PRODUTOS CADASTRADOS ---\n");

    while(fscanf(arquivo, "%d;%99[^;];%f",
                 &dados.codigo, dados.descricao, &dados.preco) == 3){

        printf("\nCodigo: %d", dados.codigo);
        printf("\nDescricao: %s", dados.descricao);
        printf("\nPreco: R$ %.2f\n", dados.preco);
    }

    fclose(arquivo);

    return 0;
}