//Crie uma estrutura chamada Cadastro. Essa estrutura deve conter o nome, a idade e o 
//endereço de uma pessoa. Agora, escreva uma função que receba um inteiro positivo N e 
//retorne o ponteiro para um vetor de tamanho N, alocado dinamicamente, dessa 
//estrutura. Solicite também que o usuário digite os dados desse vetor dentro da função. 

#include<stdio.h>
#include<stdlib.h>

struct Cadastro{
    char nome[50];
    int idade;
    char endereco[50];
};

// vou retornar um ponteiro dessa estruct
struct Cadastro* alocar_estrutura(int quantidade_cadastros){
    
    struct Cadastro *ponteiro_struct;

   ponteiro_struct = malloc(quantidade_cadastros *(sizeof(struct Cadastro)));

   return(ponteiro_struct);
}

int main(){

    int quantidade_cadastro;
    printf("Digite a quantidade de cadastros que serao feitos:");
    scanf("%d", &quantidade_cadastro);

    struct Cadastro *ponteiro_apontando;
    ponteiro_apontando = alocar_estrutura(quantidade_cadastro);

    for(int i = 0; i < quantidade_cadastro; i++){
        printf("---Cadastro[%d]---\n", i + 1);
        printf("Digite seu nome:");
        scanf(" %[^\n]", &(ponteiro_apontando + i)->nome);
        printf("\n");
        printf("Digite sua idade:");
        scanf("%d", &(ponteiro_apontando + i)->idade);
        printf("\n");
        printf("Digite seu endereco:");
        scanf(" %[^\n]", &(ponteiro_apontando + i)->endereco);
    }

    for(int i = 0; i < quantidade_cadastro; i++){
        printf("--cadastro[%d]---\n", i + 1);
        printf("Nome:%s\n", (ponteiro_apontando + i)->nome);
        printf("Idade:%d\n", (ponteiro_apontando + i)->idade);
        printf("Edndereco:%s\n", (ponteiro_apontando + i)->endereco);
    }

    free(ponteiro_apontando);
    return 0;
}