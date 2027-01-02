#include<iostream>
using namespace std;

double Addition(double dNo1 , double dNo2)
{
    double dAns = 0.0;

    dAns = dNo1 + dNo2;

    return dAns;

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