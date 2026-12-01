#include<stdio.h>
#include<stdlib.h>

int main()
{
    int iValue = 0;
    
    for (iValue = 'A' ; iValue <= 'Z' ; iValue++)
    {
        printf("%d\t%o\t%x\t%c\t",iValue,iValue,iValue,iValue);
    }

    return EXIT_SUCCESS;
}
