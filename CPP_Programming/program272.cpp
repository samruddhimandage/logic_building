//                               Generic programming
#include<iostream>
using namespace std;

template<class T>                 // template header 
// header <keyword nameofgenericfunction> 
//                                Function Template
T Addition(T No1 , T No2)
{
    T Ans;                                   
    Ans = No1 + No2;
    return Ans;

}

int main()
{
    cout<<Addition(10,11)<<"\n";            

    cout<<Addition(10.3f,11.5f)<<"\n";  

    cout<<Addition(10.57,11.87654)<<"\n";  


    return EXIT_SUCCESS;
}