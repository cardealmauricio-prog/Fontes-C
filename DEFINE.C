/* Aprendizado #define 
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

float area(float raio); /* Prototipo da funcao */
#define PI 3.14159

int main(void)
{
    float raio;
    system("clear");
    printf("Digite o raio da esfera :");
    scanf("%f",&raio);
    printf("O raio da circunferencia eh %.2f",area(raio));
    printf("\n\n");
    
        
    return (0);
}
float area(float r)
{
return (4 * PI * r * r);
}
