#include <iostream>
using namespace std;
int main()
{
    int n;
    bool primo = true;
    cout << "Ingrese un numero: ";
    cin >> n;
    if (n < 2)
        primo = false;
    for (int i = 2; i * i <= n && primo; i++)
        if (n % i == 0)
            primo = false;
    if (primo)
        cout << n << " es primo";
    else
        cout << n << " no es primo";
    return 0;
}