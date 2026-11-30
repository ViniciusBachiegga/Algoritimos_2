//Escreva um programa que mostre o tamanho em  byte que cada tipo de dados ocupa 
//na memória: char, int, float, double. 
#include <stdio.h>
#include <stdlib.h>

int main(){

    int p_int;
    int p_float;
    int p_char;
    int p_double;

    p_int = (sizeof(int)); // serve para eu descobrir o tamanho de byts 
    printf("O int ocupa[%d]byts\n", p_int);
    
    p_float = (sizeof(float));
    printf("O float ocupa[%d] byts\n", p_float);

    p_char = (sizeof(char));
    printf("O char ocupa[%d]byts\n", p_char);

    p_double = (sizeof(double));
    printf("O double ocupa[%d]byts", p_double);

    return 0;
}