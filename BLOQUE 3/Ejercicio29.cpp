#include <iostream>
using namespace std;
int main ()
{
    int n;
    long long a = 0, b = 1, sig;
    cout << "Ingrese N: ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cout << a << " ";
        sig = a + b;
        a = b;
        b = sig;
    }
    
    return 0;
}