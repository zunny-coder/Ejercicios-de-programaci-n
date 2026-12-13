#include <iostream>
using namespace std;
int main()
{
    int a, b, x, y, r;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    x = a;
    y = b;
    while (y != 0)
    {
        r = x % y;
        x = y;
        y = r;
    }
    cout << "MCD(" << a << ", " << b << ") = " << x;
    return 0;
}