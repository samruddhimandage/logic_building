/*                               PATTERN PRINTING

   input  :    4
   output :    4    3   2   1   0         with TAB , therefore in loop there will be \t not \n

*/

#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int iCnt=0 ;
    for(int iCnt = iNo ; iCnt>=0 ; iCnt-- )
    {
        printf("%d\t",iCnt);
    }

    printf("\n");
}

int main()
{
    int iValue = 0;
    
    printf("Enter the value :\n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return EXIT_SUCCESS;
}

