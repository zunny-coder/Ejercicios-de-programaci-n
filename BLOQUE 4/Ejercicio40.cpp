#include <iostream>
using namespace std;
int main()
{
    int n, copia, digitos = 0;
    long long suma = 0;
    cout << "Ingrese un numero: ";
    cin >> n;
    copia = n;
    while (copia > 0)
    {
        digitos++;
        copia /= 10;
    }
    if (n == 0)
        digitos = 1;
    copia = n;
    while (copia > 0)
    {
        int d = copia % 10;
        long long pot = 1;
        for (int i = 0; i < digitos; i++)
            pot *= d;
        suma += pot;
        copia /= 10;
    }
    if (suma == n)
        cout << n << " es un numero de Armstrong";
    else
        cout << n << " no es un numero de Armstrong";
    return 0;
}