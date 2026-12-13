#include <iostream>
using namespace std;
int main()
{
    int n;
    bool primero = true;
    cout << "Ingrese un numero (>1): ";
    cin >> n;
    if (n < 2)
        cout << "Numero no valido";
    else
    {
        cout << n << " = ";
        for (int d = 2; d * d <= n; d++)
        {
            while (n % d == 0)
            {
                if (!primero)
                    cout << " x ";
                cout << d;
                primero = false;
                n /= d;
            }
        }
        if (n > 1)
        {
            if (!primero)
                cout << " x ";
            cout << n;
        }
    }
    return 0;
}