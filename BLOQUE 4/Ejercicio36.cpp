#include <iostream>
using namespace std;
int main()
{
    int n, suma = 0;
    cout << "Ingrese un numero: ";
    cin >> n;
    for (int i = 1; i <= n / 2; i++)
        if (n % i == 0)
            suma += i;
    if (n > 1 && suma == n)
        cout << n << " es perfecto";
    else
        cout << n << " no es perfecto";
    return 0;
}