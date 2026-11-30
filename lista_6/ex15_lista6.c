//Faça um programa para criar um arquivo chamado PRODUTOS.txt, onde cada
//registro será composto pelos seguintes campos: codigo, descricao e preco.

struct alunos{
    int codigo;
    char descrecao[100];
    float preco;
};

#include<stdio.h>

int main(){

    FILE *arquivo;

    arquivo = fopen("produtos.txt","a+");

    if(arquivo == NULL){
        printf("Erro");
        return 1;
    }

    int quantidade;

    

    printf("Digite a quantidade de cadastros:");
    scanf("%d", &quantidade);

    struct alunos dados[quantidade];

    int codigo;
    char descricao[50];
    float notas;
    for(int i = 0; i < quantidade; i++){
        printf("Digite seu codigo:");
        scanf("%d", &dados[i].codigo);
    
        printf("Digite a descricao:");
        scanf(" %[^\n]", dados[i].descrecao);
        

        printf("Digite o preco:");
        scanf("%f", &dados[i].preco);
    }

    fclose(arquivo);

    return 0;
}