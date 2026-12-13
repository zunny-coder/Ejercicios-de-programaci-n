#include<iostream>
using namespace std;
int main ()
{
    int a, b, c;
    cout<<"Valor de a: ";
    cin>>a;
    cout<<"Valor de b: ";
    cin>>b;
    c=a;
    a=b;
    b=c;
    cout<<"Valor de a: "<<a<<"\n";
    cout<<"Valor de b: "<<b<<"\n";
    return 0;
}