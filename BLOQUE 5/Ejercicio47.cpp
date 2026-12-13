#include <iostream>
using namespace std;
double potencia(double base, int exp)
{
    if (exp == 0)
        return 1;
    if (exp < 0)
        return 1.0 / potencia(base, -exp);
    return base * potencia(base, exp - 1);
}
int main()
{
    double base;
    int exp;
    cout << "Ingrese la base y el exponente: ";
    cin >> base >> exp;
    cout << base << "^" << exp << " = " << potencia(base, exp);
    return 0;
}