#include <iostream>
using namespace std;
int suma(int a, int b)
{
    return a + b;
}
int main()
{
    int x, y;
    cout << "Ingrese dos numeros: ";
    cin >> x >> y;
    cout << "La suma es: " << suma(x, y);
    return 0;
}