#include <iostream>
using namespace std;
int main ()
{
    int a, b;
    cout<<"Valor de a: ";
    cin>>a;
    cout<<"Valor de b: ";
    cin >>b;
    a=a+b;
    b=a-b;
    a=a-b;
    cout<<"Valor de a: "<<a<<"\n";
    cout<<"Valor de b: "<<b<<"\n";
    return 0;
}