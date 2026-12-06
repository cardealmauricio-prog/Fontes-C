/* Aprendizado Diretivas #include 
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include "areas.h"

#define TELA system("clear")
#define LIMPA printf("\n\n")

int main(void)
{
    float raio,base,altura,
          raio1,raio2,lado1,lado2;
    TELA;
    printf("Digite o raio da circunferencia: ");
    scanf("%f", &raio);
    printf("A area da circunferencia eh %.2f", AREA_CIRCULO(raio));
    LIMPA;
    printf("Digite base a altura do trinagulo: ");
    scanf("%f %f", &base, &altura);
    printf("A area do trinagulo eh %.2f", AREA_TRIANG(base,altura));
    LIMPA;
    printf("Digite base a altura do retangulo: ");
    scanf("%f %f", &base, &altura);
    printf("A area do trinagulo eh %.2f", AREA_RETANG(base,altura));
    LIMPA;
    printf("Digite raio1 e raio2: ");
    scanf("%f %f", &raio1, &raio2);
    printf("A area da elipse eh %.2f", AREA_ELIPSE(raio1,raio2));
    LIMPA;
    printf("Digite Altura , lado1 e lado2: ");
    scanf("%f %f %f", &altura, &lado1, &lado2);
    printf("A area do trapezio eh %.2f", AREA_TRAPEZ(altura,lado1,lado2));
    LIMPA;
    return (0);
}