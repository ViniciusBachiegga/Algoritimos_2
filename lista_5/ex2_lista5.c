//Crie  uma  estrutura  representando  um  aluno  de  uma  disciplina.  Essa  estrutura  deve 
//conter o número de matrícula do aluno, seu nome e as notas de três provas. Escreva um 
//programa que mostre o tamanho em byte dessa estrutura.

#include <stdio.h>
#include <stdlib.h>

struct aluno
{
    int numero_matricula;
    char nome[12];
    int prova1;
    int prova2;
    int prova3;
};


int main(){

    struct aluno dados;

    printf("Digite o numero de matricula:");
    scanf("%d", &dados.numero_matricula);
    printf("\n");

    printf("Digite o nome do aluno:");
    scanf(" %[^\n]", &dados.nome);
    printf("\n");

    printf("Digite a nota da P1:");
    scanf("%d", &dados.prova1);
    printf("\n");

    printf("Digite a nota da P2:");
    scanf("%d", &dados.prova2);
    printf("\n");

    printf("Digite a nota da P3:");
    scanf("%d", &dados.prova3);
    printf("\n");   
    
    int byts_estrutura;

    byts_estrutura = (sizeof(struct aluno));

    printf("A estrutura tem [%d]byts", byts_estrutura);;

    return 0;
}