#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "cli.h"
#include "testes.h"
#include "automato.h"

void exibir_menu_principal(void){
    int opcao = 0;
    char buffer[256];

    while (opcao != 3){
        printf("\n=====================================\n");
        printf(" VALIDADOR DE CPF VIA AUTOMATO (AFD) \n");
        printf("=====================================\n");
        printf("1. Testar um CPF manualmente\n");
        printf("2. Executar bateria de testes automatizados\n");
        printf("3. Sair\n");
        printf("Escolha uma opcao: ");

        if (scanf("%d", &opcao) != 1){
            while (getchar() != '\n');
            continue;
        }

        if (opcao == 1){
            printf("\nDigite o CPF para validar: ");
            scanf("%255s", buffer);
            int resultado = simular_automato(buffer);
            if (resultado == 1){
                printf("\nRESULTADO: CPF VALIDO (ACEITO)\n");
            }
            else{
                printf("\nRESULTADO: CPF INVALIDO (REJEITADO)\n");
            }
        }
        else if (opcao == 2){
            rodar_bateria_de_testes();
        }
        else if (opcao == 3){
            printf("\nSaindo do programa... Ate logo!\n");
        }
        else{
            printf("\nOpcao invalida! Tente novamente.\n");
        }
    }
}
