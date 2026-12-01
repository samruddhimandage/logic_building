#include<stdio.h>
#include<stdlib.h>


int main()
{
    int iValue = 0;
    
    for (iValue = 65 ; iValue <= 90 ; iValue++)
    {
        printf("%d\t%c\t",iValue,iValue);
    }

    return EXIT_SUCCESS;
}

/*
Output :
65      A       66      B       67      C       68      D       69      E       70      F       71      G       72      H       73  I74      J       75      K       76      L       77      M       78      N       79      O       80      P       81      Q       82  R83      S       84      T       85      U       86      V       87      W       88      X       89      Y       90      Z

*/
