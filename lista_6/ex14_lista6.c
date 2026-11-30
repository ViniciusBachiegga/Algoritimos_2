//Na opção 2: incluir todos os dados digitados, podendo haver repetição. No final da
//inclusão após pressionar ENTER o programa deve mostrar todos os registros
//cadastrados, calcular e mostrar a média das notas de cada registro.


#include <stdio.h>

int main(){

    FILE *arquivo;
    int opcao = 0;

    while(opcao != 3){

        printf("\n--- MENU ---\n");
        printf("1. Criar\n");
        printf("2. Incluir\n");
        printf("3. Sair\n");
        printf("Digite a opcao desejada: ");
        scanf("%d", &opcao);

        if(opcao == 1){

            arquivo = fopen("alunos.txt", "a+");

            if(arquivo == NULL){
                printf("Erro!");
                return 1;
            }

            fclose(arquivo);

            printf("Arquivo criado!\n");
        }

        else if(opcao == 2){

            arquivo = fopen("alunos.txt", "a+");

            if(arquivo == NULL){
                printf("Erro!");
                return 1;
            }

            // Aqui entra a parte de inclusao e leitura.

            fclose(arquivo);
        }

        else if(opcao == 3){
            printf("Saindo\n");
        }

        else{
            printf("Opcao invalida!\n");
        }
    }

    return 0;
}