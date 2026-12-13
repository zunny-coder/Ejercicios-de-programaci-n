#include <iostream>
using namespace std;
int main ()
{
    int numeros[100];
    int negativos[100], positivos[100];
    int n;
    cout<<"Cantidad de numeros: ";
    cin>>n;
    for(int i=0; i<n; i++)
    {
        cin>>numeros[i];
    }
     for(int i=0; i<n; i++) {
        if (numeros[i] < 0) {
            negativos[i]= numeros[i];
            cout<<"Negativos: "<<negativos[i]<<"\n";
        }
        else {
            positivos[i]=numeros[i];
            cout<<"Positivos: "<<positivos[i]<<"\n";
        }
     }
    return 0;
}