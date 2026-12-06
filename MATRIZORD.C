/* Aprendizado Matriz Simples
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define TAMAX 20

void ordena(int list[], int tam);

int main(void)
{
  int list[TAMAX],
  tam = 0,
   d, num;

    system("clear");
    do
    {
        printf("Digite numero :");
        scanf("%d", &list[tam]);
        if (num != 0)
        {
            if (tam < TAMAX)
                list[tam++] = num;
            else
                printf("Limite de numeros atingido.\n");
        }

    } while (list[tam++] != 0 && tam < TAMAX);

    ordena(list, --tam);
    for (d = 0; d < tam; d++)
        printf("%d\n", list[d]);
    return (0);
}

void ordena(int list[], int tam) 
{
    int j, i, temp;
    for (j = 0; j < tam - 1; j++)
        for (i = j + 1; i < tam; i++)
            if (list[j] > list[i])
                temp = list[i];
    list[i] = list[j];
    list[j] = temp;
}

