#include<stdio.h>
#include<stdlib.h>

int main()
{
    char ch = '\0' ;
    
    for (ch = 'A' ; ch <= 'D' ; ch++)                  // character also can be ++
    {
        printf("%c\t",ch);
    }

    return EXIT_SUCCESS;
}
