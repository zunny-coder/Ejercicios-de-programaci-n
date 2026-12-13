#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "Ingrese los extremos del intervalo: ";
    cin >> a >> b;
    if (a > b)
    {
        int t = a;
        a = b;
        b = t;
    }
    for (int i = a; i <= b; i++)
    {
        bool primo = i >= 2;
        for (int d = 2; d * d <= i && primo; d++)
            if (i % d == 0)
                primo = false;
        if (primo)
            cout << i << " ";
    }
    return 0;
}