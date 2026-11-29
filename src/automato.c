#include "automato.h"

#include "conversores.h"

int simular_automato(const char *cpf)
{

    if (cpf == 0)
        return 0;

    int estado = 0;

    int i = 0;

    while (cpf[i] != '\0')
    {

        int simbolo = mapear_simbolo(cpf[i]);

        if (simbolo == SIMBOLO_INVALIDO)
            return 0;
        switch (estado)
        {

        case 0:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 1;
            else
                return 0;
            break;

        case 1:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 2;
            else
                return 0;
            break;

        case 2:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 3;
            else
                return 0;
            break;

        case 3:

            if (simbolo == SIMBOLO_PONTO)
                estado = 4;
            else if (simbolo == SIMBOLO_DIGITO)
                estado = 15;
            else
                return 0;
            break;

        case 4:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 5;
            else
                return 0;
            break;

        case 5:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 6;
            else
                return 0;
            break;

        case 6:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 7;
            else
                return 0;
            break;

        case 7:

            if (simbolo == SIMBOLO_PONTO)
                estado = 8;
            else
                return 0;
            break;

        case 8:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 9;
            else
                return 0;
            break;

        case 9:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 10;
            else
                return 0;
            break;

        case 10:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 11;
            else
                return 0;
            break;

        case 11:

            if (simbolo == SIMBOLO_HIFEN)
                estado = 12;
            else
                return 0;
            break;

        case 12:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 13;
            else
                return 0;
            break;

        case 13:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 14;
            else
                return 0;
            break;

        case 14:

            return 0;

        case 15:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 16;
            else
                return 0;
            break;

        case 16:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 17;
            else
                return 0;
            break;

        case 17:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 18;
            else
                return 0;
            break;

        case 18:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 19;
            else
                return 0;
            break;

        case 19:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 20;
            else
                return 0;
            break;

        case 20:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 21;
            else
                return 0;
            break;

        case 21:

            if (simbolo == SIMBOLO_DIGITO)
                estado = 22;
            else
                return 0;
            break;

        case 22:

            return 0;

        default:
        
            return 0;
        }
        i++;
    }

    if (estado == 14 || estado == 22)
    {
        return 1;
    }

    return 0;
}
