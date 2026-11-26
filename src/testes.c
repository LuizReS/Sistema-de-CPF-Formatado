#include <stdio.h>
#include "testes.h"
#include "automato.h"

typedef struct
{
    const char *cpf;
    int esperado_aceito;
    const char *descricao;
} CasoDeTeste;

void rodar_bateria_de_testes(void)
{
    CasoDeTeste testes[] = {
        {"123.456.789-09", 1, "Obrigatorio 1: Valido formatado"},

        {"12345678909", 1, "Obrigatorio 2: Valido sem formatacao"},

        {"123.456.789-0", 0, "Obrigatorio 3: Incompleto formatado"},

        {"1234567890", 0, "Obrigatorio 4: Incompleto sem formatacao"},

        {"123.456.78909", 0, "Obrigatorio 5: Sem hifen"},

        {"123.456.789-091", 0, "Obrigatorio 6: Digito extra"},

        {"123456789-09", 0, "Obrigatorio 7: Mistura sem pontos"},

        {"000.000.000-00", 1, "Valido: Zeros formatado"},

        {"999.999.999-99", 1, "Valido: Noves formatado"},

        {"111.222.333-44", 1, "Valido: Sequencia formatado"},

        {"555.444.333-22", 1, "Valido: Decrescente formatado"},

        {"987.654.321-10", 1, "Valido: Descendente formatado"},

        {"00000000000", 1, "Valido: Zeros sem formatacao"},

        {"99999999999", 1, "Valido: Noves sem formatacao"},

        {"11122233344", 1, "Valido: Sequencia sem formatacao"},

        {"55544433322", 1, "Valido: Decrescente sem formatacao"},

        {"98765432110", 1, "Valido: Descendente sem formatacao"},

        {"abc.def.ghi-jk", 0, "Invalido: Letras"},

        {"123.456.789-", 0, "Invalido: Sem verificadores"},

        {"123..456.789-09", 0, "Invalido: Ponto duplo"},

        {".123.456.789-09", 0, "Invalido: Comeca com ponto"},

        {"123.456.789--09", 0, "Invalido: Hifen duplo"},

        {"123.456.789-0a", 0, "Invalido: Letra final"},

        {"123 456 789 09", 0, "Invalido: Espacos"},

        {"123-456-789-09", 0, "Invalido: Hifens no lugar dos pontos"},

        {"123.456-789.09", 0, "Invalido: Hifen e ponto invertidos"},

        {"", 0, "Invalido: Vazio"}
    };

    int total = sizeof(testes) / sizeof(testes[0]);

    int passou = 0;

    printf("\n=== BATERIA DE TESTES AUTOMATIZADOS ===\n");

    for (int i = 0; i < total; i++)
    {
        int resultado = simular_automato(testes[i].cpf);
        int ok = (resultado == testes[i].esperado_aceito);
        if (ok)
            passou++;
        printf("[%s] Teste %02d: %-35s -&gt; %s\n", ok ? "PASS" : "FAIL", i + 1, testes[i].descricao, resultado ? "ACEITO" : "REJEITADO");
    }

    printf("=======================================\n");

    printf("RESULTADO FINAL: %d/%d testes passaram\n\n", passou, total);
}
