#include<stdio.h>

int calcular(int numero){

    if(numero == 0){
        return 1;
    }

    printf("[%d]\n", numero);

     calcular(numero - 1);
}

int main(){

    int numero;

    printf("Digite um numero:");
    scanf("%d",  &numero);

    calcular(numero);

    return 0;
}