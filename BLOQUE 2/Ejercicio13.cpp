#include <iostream>
using namespace std;
int main ()
{
    int a, b;
    cin>>a>>b;
    if (a>b) {
        cout<<"El mayor es: "<<a<<"\n";
    }
    else if (b>a) {
        cout<<"El mayor es: "<<b<<"\n";
    }
    else {
        cout<<"Son iguales."<<"\n";
    
    }

    return 0;
}