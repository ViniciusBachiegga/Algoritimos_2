#include<stdio.h>

int calcular(int numero){

    if(numero == 1){
        return 1;
    }


    return numero + calcular(numero - 1);

}

int main(){

    int numero;
    int resultado;

    printf("Digite um numero:");
    scanf("%d", &numero);

    resultado = calcular(numero);

    printf("o resultado eh:%d", resultado);
}