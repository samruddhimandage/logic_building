#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No = 14;
    int Ans = 0;

    Ans = No >> 3;               // right shift     

    printf("%d\n",Ans);
  
    return EXIT_SUCCESS;
}

/*
output :
1
*/
/*
         ----------------------------------
         | 0 | 0 | 0 | 0 | 1 | 1 | 1 | 0 |
         ----------------------------------
                              -------------
         ----------------------------------
         | 0 | 0 | 0 | 0 | 0 | 0 | 0 | 1 |
         ----------------------------------

*/

// throught right shift number gets decreased

// calculation is : No / 2^x
//                  14 / 2^3
//                  14 /  8
//                     |
//                     1