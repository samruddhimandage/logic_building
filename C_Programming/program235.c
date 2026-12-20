#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{   
    char Arr[100];
    printf("Enter String :\n");
    scanf("%[^'\n']s",Arr);                                    // special scanf

    printf("Entered String is : %s\n",Arr);

    return EXIT_SUCCESS;
}

/*
output :
Enter String :
pune maharastra india
Entered String is : pune maharastra india
*/

// this scanf also takes space 