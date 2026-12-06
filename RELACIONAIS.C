/*Este programa tem como objetivo demostrar os operadores relacionais/precedencia
 *   >   ====> Maior
 *   >=  ====> Maior ou igual
 *   <   ====> Menor
 *   <=  ====> menor ou igual
 *   ==  ====> Igual
 *   !=  ====> Diferente
 *----------------------------------------------------------------------------------------
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    system("clear");
    int verdad, falso, veloc;
    verdad = (15 < 20);
    falso = (15 == 20);
    printf("Verdadeiro= %d, falso= %d\n", verdad, falso);
    veloc = 75;
    printf("\nA velocidade eh igual a 55?%d", veloc==55);
    veloc = 55;
    printf("\nA velocidade eh igual a 55?%d", veloc==55);
    printf("\n\n");
    // precedencia (operadores aritneticos tem maior precedencia)
    printf("A resposta eh %d", 4+1 < 4);
    printf("\n\n");
    return (0);
}