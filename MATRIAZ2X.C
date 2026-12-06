/* Aprendizado Matriz Simples
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#define A 5
#define L 10

char inimigo[A][L] =
    {{0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
     {0, 1, 1, 1, 1, 0, 0, 1, 0, 1},
     {0, 1, 1, 1, 1, 0, 0, 1, 0, 1},
     {1, 0, 0, 0, 0, 0, 0, 1, 0, 0},
     {1, 0, 1, 1, 1, 0, 0, 0, 0, 0}};

int main(void)
{
    char amigo[A][L];
    int x, y;
    system("clear");
    for (y = 0; y < A; y++)
        for (x = 0; x < L; x++)
            amigo[y][x] = '.';
    printf("Digital cooredenadas na forma x,y (4,2. \n)");
    printf("use numero negativo para sair.\n");

    while (x >= 0)
    {
        for (y = 0; y < A; y++)
        {
            for (x = 0; x < L; x++)
                printf("%c", amigo[y][x]);
            printf("\n");
        }
        printf("\nCoordenadas: ");
        scanf("%d,%d", &x, &y);
        if (inimigo[x][y] == 1)
            amigo[y][x] = '\xDB';
        else
            amigo[y][x] = '\xB0';
    }
    return (0);
}