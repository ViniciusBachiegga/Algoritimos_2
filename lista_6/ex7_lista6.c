//Faça um programa que mostre todos os recebimentos com data de vencimento
//dentro de um período qualquer. Não esqueça de mostrar também o nome do cliente e o
//total de dias em atraso. Quando não houver atraso, mostrar zero.


#include<stdio.h>

int main(){

    // primeiro arquivo
    FILE *Recebimentos;

    Recebimentos = fopen("dados_recebimentos.txt", "r");

    if(Recebimentos == NULL){
        printf("Erro!");
        return 1;
    }

    int dia_inicio, mes_inicio, ano_inicio;
    int dia_final, mes_final, ano_final;
    int dia_hoje, mes_hoje, ano_hoje;

    printf("Digite a data inicial (DD/MM/AAAA):");
    scanf("%d/%d/%d", &dia_inicio, &mes_inicio, &ano_inicio);

    printf("Digite a data final (DD/MM/AAAA):");
    scanf("%d/%d/%d", &dia_final, &mes_final, &ano_final);

    printf("Digite a data atual (DD/MM/AAAA):");
    scanf("%d/%d/%d", &dia_hoje, &mes_hoje, &ano_hoje);

    // dias de cada mes
    int dias_mes[12] = {31,28,31,30,31,30,31,31,30,31,30,31};

    // converter data inicial em dias
    int dias_inicio = 365 * (ano_inicio - 1);
    dias_inicio += (ano_inicio - 1)/4 - (ano_inicio - 1)/100 + (ano_inicio - 1)/400;

    for(int i = 1; i < mes_inicio; i++){
        dias_inicio += dias_mes[i-1];

        if(i == 2 && (ano_inicio % 400 == 0 || (ano_inicio % 4 == 0 && ano_inicio % 100 != 0))){
            dias_inicio++;
        }
    }

    dias_inicio += dia_inicio;

    // converter data final em dias
    int dias_final = 365 * (ano_final - 1);
    dias_final += (ano_final - 1)/4 - (ano_final - 1)/100 + (ano_final - 1)/400;

    for(int i = 1; i < mes_final; i++){
        dias_final += dias_mes[i-1];

        if(i == 2 && (ano_final % 400 == 0 || (ano_final % 4 == 0 && ano_final % 100 != 0))){
            dias_final++;
        }
    }

    dias_final += dia_final;

    // converter data atual em dias
    int dias_hoje = 365 * (ano_hoje - 1);
    dias_hoje += (ano_hoje - 1)/4 - (ano_hoje - 1)/100 + (ano_hoje - 1)/400;

    for(int i = 1; i < mes_hoje; i++){
        dias_hoje += dias_mes[i-1];

        if(i == 2 && (ano_hoje % 400 == 0 || (ano_hoje % 4 == 0 && ano_hoje % 100 != 0))){
            dias_hoje++;
        }
    }

    dias_hoje += dia_hoje;

    // percorrer recebimentos
    char linha[200];

    int numero_documento;
    int valor_documento;
    char data_emissao[11];
    char data_validade[11];
    int codigo_cliente;

    int encontrou = 0;

    while(fgets(linha, 200, Recebimentos) != NULL){

        if(sscanf(linha, ";%d,%d,%10[^,],%10[^,],%d",
        &numero_documento,
        &valor_documento,
        data_emissao,
        data_validade,
        &codigo_cliente) == 5){

            int dia_vencimento, mes_vencimento, ano_vencimento;

            sscanf(data_validade, "%d/%d/%d",
            &dia_vencimento, &mes_vencimento, &ano_vencimento);

            // converter vencimento em dias
            int dias_vencimento = 365 * (ano_vencimento - 1);

            dias_vencimento += (ano_vencimento - 1)/4
            - (ano_vencimento - 1)/100
            + (ano_vencimento - 1)/400;

            for(int i = 1; i < mes_vencimento; i++){
                dias_vencimento += dias_mes[i-1];

                if(i == 2 && (ano_vencimento % 400 == 0 ||
                (ano_vencimento % 4 == 0 && ano_vencimento % 100 != 0))){
                    dias_vencimento++;
                }
            }

            dias_vencimento += dia_vencimento;

            // verificar periodo
            if(dias_vencimento >= dias_inicio && dias_vencimento <= dias_final){

                encontrou = 1;

                // segundo arquivo: procurar nome do cliente
                FILE *Clientes;

                Clientes = fopen("dados_clientes.txt", "r");

                if(Clientes == NULL){
                    printf("Erro ao abrir clientes!");
                    fclose(Recebimentos);
                    return 1;
                }

                char linha_cliente[200];
                char nome[50];

                int codigo_verificado;
                int achou_cliente = 0;

                while(fgets(linha_cliente, 200, Clientes) != NULL){

                    if(sscanf(linha_cliente, ";%d,%49[^,]",
                    &codigo_verificado, nome) == 2){

                        if(codigo_verificado == codigo_cliente){
                            achou_cliente = 1;
                            break;
                        }
                    }
                }

                fclose(Clientes);

                // calcular atraso
                int atraso = dias_hoje - dias_vencimento;

                if(atraso < 0){
                    atraso = 0;
                }

                printf("\n--- RECEBIMENTO ---\n");

                printf("Documento: %d\n", numero_documento);
                printf("Valor: %d\n", valor_documento);
                printf("Data de vencimento: %s\n", data_validade);
                printf("Codigo do cliente: %d\n", codigo_cliente);

                if(achou_cliente == 1){
                    printf("Nome do cliente: %s\n", nome);
                }else{
                    printf("Nome do cliente: Nao encontrado\n");
                }

                printf("Dias em atraso: %d\n", atraso);

            }
        }
    }

    if(encontrou == 0){
        printf("\nNenhum recebimento encontrado!");
    }

    fclose(Recebimentos);

    return 0;
}