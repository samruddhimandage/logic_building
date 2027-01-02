#include<iostream>
using namespace std;

double Addition(double No1 , double No2)
{
    double Ans;                                   // removed initialization
    Ans = No1 + No2;
    return Ans;

}

int main()
{
    double dValue1 = 0.0;
    double dValue2 = 0.0;

    double dRet = 0.0;

    cout<<"Enter First Number :\n";
    cin>>dValue1;

    cout<<"Enter second Number :\n";
    cin>>dValue2;

    dRet = Addition(dValue1 , dValue2);

    cout<<"Addition is :"<<dRet<<"\n";

    return EXIT_SUCCESS;
}