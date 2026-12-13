#include <iostream>
using namespace std;
int main()
{
    int a, b, x, y, r;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    if (a == 0 || b == 0)
        cout << "no esta definido";
    else
    {
        x = a;
        y = b;
        while (y != 0)
        {
            r = x % y;
            x = y;
            y = r;
        }
        long long mcm = (long long)a / x * b;
        cout << "MCM(" << a << ", " << b << ") = " << mcm;
    }
    return 0;
}