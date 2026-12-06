/* Aprendizado #define 
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#define PRN(n) printf(" Resultado eh %.2f\n",n)
#define LIMPA  printf("\n\n")

int main(void)
{
   float num1 = 27.25;
   float num2;
   num2 = 1.0/3.0;
   system("clear");
   PRN(num1);
   PRN(num2);
   LIMPA;     
    return (0);

}