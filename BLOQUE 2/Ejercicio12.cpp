#include <iostream>
using namespace std;
int main ()
{
    int numeros[100];
    int pares[100], impares[100];
    int n;
    cout<<"Cantidad de numeros: ";
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>numeros[i];
    }
     for(int i=0; i<n; i++) {
        if (numeros[i] %2== 0) {
            pares[i]= numeros[i];
            cout<<"Numeros pares: "<<pares[i]<<"\n";
        }
        else {
            impares[i]=numeros[i];
            cout<<"Numeros impares: "<<impares[i]<<"\n";
        }
     }
    return 0;
}