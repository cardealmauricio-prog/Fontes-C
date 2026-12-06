/* Aprendizado Função Retorna Valor 
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
char minusculo (void);  /* Prototipo da funcao */

int main(void)
{
   char ch;
   system("clear");
   printf("Digite 'a' e depois 'b': ");
   ch=minusculo();
   switch (ch)
   {
   case 'a':
    printf("\n Voce presssionou 'a'.\n");
    break;
    case 'b':
    printf("\n Voce presssionou 'b'.\n");
    break;
    default:
   printf("\n Voce escolheu algo desconhecido.\n");
    
   }
    return (0);
}
char minusculo (void)
{
    char ch;
    ch=getchar();
    if ( ch >= 'A' && ch <= 'Z')
       ch += 'a' - 'A';
       return(ch);
}