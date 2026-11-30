//Faça um programa para:
//-Cadastrar as estações climáticas, por exemplo, primavera-verão e outono-inverno;
//-Cadastrar os estilistas;
//-Cadastrar as roupas. Lembre-se de que estilista e estação devem ter sido previamente
//cadastrados;
//-Mostrar um relatório de todas as roupas de uma determinada estação, informando,
//inclusive, o nome do estilista que a desenhou.



#include<stdio.h>

int main(){

    int opcao = -1;

    while(opcao != 0){

        printf("\n===== MENU PRINCIPAL =====\n");
        printf("1 - Cadastrar estacao\n");
        printf("2 - Cadastrar estilista\n");
        printf("3 - Cadastrar roupa\n");
        printf("4 - Relatorio de roupas por estacao\n");
        printf("0 - Sair\n");

        printf("Digite sua opcao:");
        scanf("%d", &opcao);


        // OPCAO 1: CADASTRAR ESTACAO
        if(opcao == 1){

            FILE *Estacao;

            Estacao = fopen("estacao.txt", "a");

            if(Estacao == NULL){
                printf("Erro!");
                return 1;
            }

            int codigo_estacao;
            printf("Digite o codigo da estacao:");
            scanf("%d", &codigo_estacao);

            char nome_estacao[50];
            printf("Digite o nome da estacao:");
            scanf(" %[^\n]", nome_estacao);

            fprintf(Estacao, ";%d,", codigo_estacao);
            fprintf(Estacao, "%s\n", nome_estacao);

            fclose(Estacao);

            printf("\nEstacao cadastrada com sucesso!");

        }


        // OPCAO 2: CADASTRAR ESTILISTA
        else if(opcao == 2){

            FILE *Estilista;

            Estilista = fopen("estilista.txt", "a");

            if(Estilista == NULL){
                printf("Erro!");
                return 1;
            }

            int codigo_estilista;
            printf("Digite o codigo do estilista:");
            scanf("%d", &codigo_estilista);

            char nome_estilista[50];
            printf("Digite o nome do estilista:");
            scanf(" %[^\n]", nome_estilista);

            float salario;
            printf("Digite o salario:");
            scanf("%f", &salario);

            fprintf(Estilista, ";%d,", codigo_estilista);
            fprintf(Estilista, "%s,", nome_estilista);
            fprintf(Estilista, "%.2f\n", salario);

            fclose(Estilista);

            printf("\nEstilista cadastrado com sucesso!");

        }


        // OPCAO 3: CADASTRAR ROUPA
        else if(opcao == 3){

            int codigo_estilista;
            int codigo_estacao;

            printf("Digite o codigo do estilista:");
            scanf("%d", &codigo_estilista);

            printf("Digite o codigo da estacao:");
            scanf("%d", &codigo_estacao);


            // verificar se o estilista existe
            FILE *Estilista;

            Estilista = fopen("estilista.txt", "r");

            if(Estilista == NULL){
                printf("Nenhum estilista cadastrado!");
                continue;
            }

            char linha[200];
            int codigo_verificado;
            char nome[50];
            float salario;

            int encontrou_estilista = 0;

            while(fgets(linha, 200, Estilista) != NULL){

                if(sscanf(linha, ";%d,%49[^,],%f",
                &codigo_verificado, nome, &salario) == 3){

                    if(codigo_verificado == codigo_estilista){
                        encontrou_estilista = 1;
                        break;
                    }
                }
            }

            fclose(Estilista);


            // verificar se a estacao existe
            FILE *Estacao;

            Estacao = fopen("estacao.txt", "r");

            if(Estacao == NULL){
                printf("Nenhuma estacao cadastrada!");
                continue;
            }

            char nome_estacao[50];

            int encontrou_estacao = 0;

            while(fgets(linha, 200, Estacao) != NULL){

                if(sscanf(linha, ";%d,%49[^\n]",
                &codigo_verificado, nome_estacao) == 2){

                    if(codigo_verificado == codigo_estacao){
                        encontrou_estacao = 1;
                        break;
                    }
                }
            }

            fclose(Estacao);


            // verificar os dois cadastros
            if(encontrou_estilista == 0){
                printf("\nEstilista nao encontrado!");
            }

            if(encontrou_estacao == 0){
                printf("\nEstacao nao encontrada!");
            }


            if(encontrou_estilista == 1 && encontrou_estacao == 1){

                FILE *Roupa;

                Roupa = fopen("roupa.txt", "a");

                if(Roupa == NULL){
                    printf("Erro!");
                    return 1;
                }

                int codigo_roupa;
                printf("\nDigite o codigo da roupa:");
                scanf("%d", &codigo_roupa);

                char descricao[50];
                printf("Digite a descricao da roupa:");
                scanf(" %[^\n]", descricao);

                int ano;
                printf("Digite o ano:");
                scanf("%d", &ano);

                fprintf(Roupa, ";%d,", codigo_roupa);
                fprintf(Roupa, "%s,", descricao);
                fprintf(Roupa, "%d,", codigo_estilista);
                fprintf(Roupa, "%d,", codigo_estacao);
                fprintf(Roupa, "%d\n", ano);

                fclose(Roupa);

                printf("\nRoupa cadastrada com sucesso!");
            }

        }


        // OPCAO 4: RELATORIO DE ROUPAS POR ESTACAO
        else if(opcao == 4){

            FILE *Roupa;

            Roupa = fopen("roupa.txt", "r");

            if(Roupa == NULL){
                printf("Erro!");
                return 1;
            }

            int codigo_estacao;
            printf("Digite o codigo da estacao:");
            scanf("%d", &codigo_estacao);

            char linha[200];

            int codigo_roupa;
            char descricao[50];
            int codigo_estilista;
            int codigo_verificado;
            int ano;

            int encontrou = 0;

            while(fgets(linha, 200, Roupa) != NULL){

                if(sscanf(linha, ";%d,%49[^,],%d,%d,%d",
                &codigo_roupa,
                descricao,
                &codigo_estilista,
                &codigo_verificado,
                &ano) == 5){

                    if(codigo_verificado == codigo_estacao){

                        encontrou = 1;

                        // procurar o nome do estilista
                        FILE *Estilista;

                        Estilista = fopen("estilista.txt", "r");

                        if(Estilista == NULL){
                            printf("Erro ao abrir estilistas!");
                            fclose(Roupa);
                            return 1;
                        }

                        char linha_estilista[200];
                        char nome_estilista[50];

                        int codigo_busca;
                        char nome_verificado[50];
                        float salario;

                        int achou = 0;

                        while(fgets(linha_estilista, 200, Estilista) != NULL){

                            if(sscanf(linha_estilista, ";%d,%49[^,],%f",
                            &codigo_busca,
                            nome_verificado,
                            &salario) == 3){

                                if(codigo_busca == codigo_estilista){

                                    achou = 1;

                                    // copiar o nome encontrado
                                    sscanf(linha_estilista, ";%d,%49[^,]",
                                    &codigo_busca, nome_estilista);

                                    break;
                                }
                            }
                        }

                        fclose(Estilista);

                        printf("\n--- ROUPA ---\n");

                        printf("Codigo da roupa: %d\n", codigo_roupa);
                        printf("Descricao: %s\n", descricao);
                        printf("Ano: %d\n", ano);
                        printf("Codigo do estilista: %d\n", codigo_estilista);

                        if(achou == 1){
                            printf("Nome do estilista: %s\n", nome_estilista);
                        }else{
                            printf("Estilista nao encontrado!\n");
                        }

                    }
                }
            }

            if(encontrou == 0){
                printf("\nNenhuma roupa encontrada para essa estacao!");
            }

            fclose(Roupa);

        }

        else if(opcao != 0){
            printf("\nOpcao invalida!");
        }

    }

    return 0;
}