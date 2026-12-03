/*                               PATTERN PRINTING

   input  :   4
   output :   1    a     2       b       3       c       4      d
            
*/
#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iCnt1  = 0;
    for(iCnt1 = 1 ; iCnt1 <= 4 ; iCnt1++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt1 = 1 ; iCnt1 <= 4 ; iCnt1++)
    {
        printf("*\t");
    }
    printf("\n\n");

    for(iCnt1 = 1 ; iCnt1 <= 4 ; iCnt1++)
    {
        printf("*\t");
    }
    printf("\n\n");

    return EXIT_SUCCESS;
}

