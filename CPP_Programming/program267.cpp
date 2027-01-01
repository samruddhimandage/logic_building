#include<iostream>
using namespace std;

float Addition(float fNo1 , float fNo2)
{
    float fAns = 0.0f;

    fAns = fNo1 + fNo2;

    return fAns;

}

int main()
{
    float fValue1 = 0.0f;
    float fValue2 = 0.0f;

    float fRet = 0.0f;

    cout<<"Enter First Number :\n";
    cin>>fValue1;

    cout<<"Enter second Number :\n";
    cin>>fValue2;

    fRet = Addition(fValue1 , fValue2);

    cout<<"Addition is :"<<fRet<<"\n";

    return EXIT_SUCCESS;
}