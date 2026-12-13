#include <iostream>
using namespace std;
int main()
{
    int n, cont = 0;
    cout << "Ingrese N: ";
    cin >> n;
    for (int i = 2; i <= n; i++)
    {
        bool primo = true;
        for (int d = 2; d * d <= i && primo; d++)
            if (i % d == 0)
                primo = false;
        if (primo)
            cont++;
    }
    cout << "Hay " << cont << " primos entre 1 y " << n;
    return 0;
}