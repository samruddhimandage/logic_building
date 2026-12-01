#include<stdio.h>
#include<stdlib.h>


int main()
{
    int iValue = 0;
    
    for (iValue = 65 ; iValue <= 90 ; iValue++)
    {
        printf("%d\t%c\n",iValue,iValue);
    }

    return EXIT_SUCCESS;
}
