#include <iostream>
using namespace std;
unsigned long long factorial(int n)
{
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}
int main()
{
    int n;
    cout << "Ingrese un numero (0-20): ";
    cin >> n;
    if (n < 0 || n > 20)
        cout << "Numero fuera de rango";
    else
        cout << n << "! = " << factorial(n);
    return 0;
}