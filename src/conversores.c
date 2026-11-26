#include "conversores.h"

int mapear_simbolo(char c) {

if (c >= '0' && c <= '9') {

return SIMBOLO_DIGITO;

} else if (c == '.') {

return SIMBOLO_PONTO;

} else if (c == '-') {

return SIMBOLO_HIFEN;

}

return SIMBOLO_INVALIDO;

}
