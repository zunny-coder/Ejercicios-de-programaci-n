#include <iostream>
using namespace std;
int main ()
{
    long long n;
    int cont = 0;
    cout << "Ingrese un numero entero: ";
    cin >> n;
    if (n < 0)
        n = -n;
    do
    {
        cont++;
        n /= 10;
    } while (n > 0);
    cout << "Cantidad de digitos: " << cont;
    return 0;
}