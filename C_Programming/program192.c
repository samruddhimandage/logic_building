/*                               PATTERN PRINTING

   input  :    4
   output :    A    B   C   D

    Ascy value of A = 65
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0 ;

    for(int iCnt = 65 ; iCnt<= iNo+64 ; iCnt++)      // TC = O(2n)
    {
        printf("%c\t",iCnt);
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

