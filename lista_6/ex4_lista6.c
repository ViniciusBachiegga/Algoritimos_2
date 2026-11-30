//Faça um programa que exclua clientes e, consequentemente, todos os seus
//recebimentos, dos arquivos criados no Exercício l.

#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Clientes;
    FILE *temporario;

    Clientes = fopen("dados_clientes.txt" , "r");

    temporario = fopen("temp.txt","w");

    if(Clientes == NULL){
        printf("Erro!");
        return 1;
    }

    int codigo_apagar;
    printf("Digite o codigo em queira apagar:");
    scanf("%d", &codigo_apagar);

    int encontrado = 0;
    char linha[100];
    int codigo_verificado;
    while(fgets(linha, 100, Clientes) != NULL){
        if(sscanf(linha, ";%d", &codigo_verificado) == 1){
             
            encontrado = 0;
            
             if(codigo_verificado == codigo_apagar){
                encontrado = 1;
            }
        }
        if(encontrado == 0){
            // copio a linha  que quero copiar para meu arquivo temporario
            fputs(linha, temporario);
        }
    }

    fclose(Clientes);
    fclose(temporario);

    remove("dados_clientes.txt");
    rename("temp.txt","dados_clientes.txt");

    return 0; 
} 