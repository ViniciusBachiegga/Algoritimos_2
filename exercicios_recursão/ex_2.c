#include<stdio.h>

int multiplicar(int base, int expoente){

    if(expoente == 1){
        return base;
    }

    return(base * multiplicar(base , expoente - 1));

}

int main(){

    int base;
    int expoente;

    printf("Digite uma base:");
    scanf("%d", &base);
    printf("\n");

    printf("Digite um expoente:");
    scanf("%d", &expoente);

    int resultado;
    resultado= multiplicar(base , expoente);

    printf("%d", resultado);

    return 0;
}