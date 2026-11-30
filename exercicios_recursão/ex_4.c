#include<stdio.h>

int mdc(int menor_numero ,int num_1 , int num_2){

    if(menor_numero == 0){
        return 0;
    }


}

int main(){

    int num_1;
    int num_2;

    printf("Digite um numero:");
    scanf("%d",  &num_1);
    printf("\n");

    printf("Digite um numero:");
    scanf("%d",  &num_2);
    printf("\n");

    int menor_numero;
    if(num_1 < num_2){
        menor_numero = num_1;
    }else{
        menor_numero = num_2;
    }

    mdc(menor_numero , num_1 , num_2);
}