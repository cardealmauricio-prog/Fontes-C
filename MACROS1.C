/* Aprendizado #define
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define PI 3.14159
#define AREA(x) (4 * PI * x * x)
#define TELA system("clear")
#define LIMPA printf("\n\n")
int main(void)
{
    float raio;
    TELA;
    printf("Digite o raio da circunferencia: ");
    scanf("%f", &raio);
    printf("A area da esfera eh %.2f", AREA(raio));
    LIMPA;
    return (0);
}