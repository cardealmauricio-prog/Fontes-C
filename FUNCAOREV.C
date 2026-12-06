/* Aprendizado Função SQR
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

long fac(int n); /* Prototipo da funcao */

int main(void)
{
    int num;
    long resultado;
    //  while (1)
    //  {
    system("clear");
    printf("\n Digite um numero: ");
    scanf("%d", &num);
    resultado = fac(num);
    printf("\nO fatorial de %d eh %ld", num, resultado);
  //  printf("\nO fatorial de %d eh %ld", num, fac(num));
    printf("\n\n");
    //   }
    return (0);
}
long fac(int n)
{
    long resposta;
    if (n == 0)
        return (1);
    resposta = fac(n - 1) * n;
    return (resposta);
}