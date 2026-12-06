/* Aprendizado Função SQR
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int somasqr(int j, int k); /* Prototipo da funcao */
int sqr(int z);
int soma(int x, int y);

int main(void)
{
    int num1, num2;
    system("clear");
    printf("Digite dois numeros: ");
    scanf("%d %d",&num1,&num2);
    printf("A soma dos quadrados eh %d", somasqr(num1,num2));
    printf("\n\n");
   
    return (0);
}
int somasqr(int j, int k) 
{
    return (soma(sqr(j), sqr(k)));
}
int sqr(int z)
{
    return(z*z);
}
int soma( int x, int y)
{
    return(x+y);
}