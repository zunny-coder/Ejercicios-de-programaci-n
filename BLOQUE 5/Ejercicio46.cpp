#include <iostream>
using namespace std;
long long sumaRec(int n)
{
    if (n <= 0)
        return 0;
    return n + sumaRec(n - 1);
}
int main()
{
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    cout << "La suma es: " << sumaRec(n);
    return 0;
}