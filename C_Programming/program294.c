#include<stdio.h>
#include<stdlib.h>

int main()
{
    int No1 = 14;
    int No2 = 11;
    int Ans = 0;
    Ans = No1 ^ No2;

    printf("XOR operation Ans is :%d\n",Ans);
  
    return EXIT_SUCCESS;
}

/*
output :
XOR operation Ans is :5
*/

/*
No1 = 1110                         // 14
No2 = 1011  ^                      // 11
-------------
      0101                         // 5
*/
