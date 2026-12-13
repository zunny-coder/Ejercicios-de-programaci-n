#include <iostream>
using namespace std;
int main ()
{
    int grados;
    cout<<"Grados celsius:";
    cin>>grados;
    cout<<"Grados Fahrenheit: "<<(grados*1.8+32)<<"\n";
    cout<<"Grados Kelvin: "<<(grados+273.15)<<"\n";
    return 0;
}