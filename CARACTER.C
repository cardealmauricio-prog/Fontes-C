/*Este programa tem como objetivo demostrar controle caracteres e numeros
 *   \n ====> Nova Linha
 *   \t ====> TAB
 *   \b ====> Retrocesso
 *   \" ====> Aspas
 *   \\ ====> Barra
 *   \f ====> Salta página de formulario
 *   \0 ====> Nulo
 *
 *----------------------------------------------------------------------------------------
 *   %c ====> caractere Simples
 *   %d ====> Decimal
 *   %e ====> Notação Científica
 *   %f ====> Ponto flutuante
 *   %g ====> Octal
 *   %s ====> Cadeia Caracteres
 *   %u ====> Decimal sem sinal
 *   %x ====> Dexadecimal
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int evento;
    char corrida;
    float tempo;
    evento = 5;
    corrida = 'C';
    tempo = 27.25;

    int numero1 = -10;
    unsigned int numero2 = 10;

    printf("Numero com sinal: %d\n", numero1);
    printf("Numero sem sinal: %u\n", numero2);
    getchar();
    system("clear");
    // numero alinhados
    printf("O tempo vitorioso na eleiminatoria %c", corrida);
    printf("\nda competicao %d foi %.2f.", evento, tempo);
    getchar();
    system("clear");
    // Zeros a esquerda
    printf("\n%010.2f %010.2f %010.2f\n", 8.0, 15.3, 584.13);
    printf("%010.2f %010.2f %010.2f\n", 834.0, 1500.55, 4890.21);
    getchar();
    system("clear");
    printf("\xE2\x95\x94\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x97\n");
    printf("\xE2\x95\x91     \xE2\x95\x91\n");
    printf("\xE2\x95\x9A\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x90\xE2\x95\x9D\n");
    return(0);
}