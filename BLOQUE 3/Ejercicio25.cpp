#include <iostream>
using namespace std;
int main() 
{
    int n;
    long long f = 1; 

    cout << "Ingrese un numero: ";
    cin >> n;

    if (n < 0) {
        cout << "No existe";
    } else {
        for (int i = 1; i <= n; i++) {
            f *= i;
        }
        cout << n << "! = " << f;
    }

    return 0;
}

