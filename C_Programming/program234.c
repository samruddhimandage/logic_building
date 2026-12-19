#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{   
    char Arr[100];                                    // here 100 is base address
    printf("Enter String :\n");
    scanf("%s",Arr);

    printf("Entered String is : %s\n",Arr);

    return EXIT_SUCCESS;
}

/*
output :
Enter String :
pune maharatsra india
Entered String is : pune
*/

// this happens because : scanf ends at first space