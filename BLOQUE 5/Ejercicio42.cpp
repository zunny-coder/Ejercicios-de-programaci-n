#include <iostream>
using namespace std;
bool esPar(int n)
{
    return n % 2 == 0;
}
int main()
{
    int n;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (esPar(n))
        cout << n << " es par";
    else
        cout << n << " es impar";
    return 0;
}