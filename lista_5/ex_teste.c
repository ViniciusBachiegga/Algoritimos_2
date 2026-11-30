#include<stdio.h>
#include<stdlib.h>

int main(){
    int n;

    printf("Digite o valor de M:");
    scanf("%d", &n);
    printf("\n");

    int Matriz[n][n];

    int *matriz;
    matriz = malloc(Matriz[n][n] *(sizeof(int)));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; i++){
            printf("Digite para[%d][%d]")
        }
    }
}