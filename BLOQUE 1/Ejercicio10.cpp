#include <iostream>
#include <cstdlib>
using namespace std;
int main ()
{
    int numero;
    cout << "Ingresa un numero entero de 3 digitos: ";
    cin >> numero;

    int d1 = numero / 100;        
    int d2 = (numero / 10) % 10;   
    int d3 = numero % 10;         

    int suma = d1 + d2 + d3;

    cout << "La suma de los digitos es: " << suma << '\n';
    return 0;
}