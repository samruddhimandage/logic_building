#include<stdio.h>
#include<stdlib.h>

int main()
{   
    char Arr[20] = "Jay Ganesh";
    char *ptr = NULL; 
    
    int iCount = 0;

    ptr = &(Arr[0]);

    while(*ptr != '\0' )
    {
        iCount++;                     // to calculate Length of string
        ptr++;                        // to iterate the loop
    }

    printf("Length of string is :%d\n",iCount);

    return EXIT_SUCCESS;
}