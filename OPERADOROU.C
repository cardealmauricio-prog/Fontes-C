/*Este programa demonstra o operador "||" - OU
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int x, y;
    for (y = 1; y < 24; y++)
    {
        for (x = 1; x < 24; x++)
            if (x == y || x == 24 - y)
                printf("\xDC");
            else
                printf("\xBO");
        printf("\n");
    
    return (0);
    }
}