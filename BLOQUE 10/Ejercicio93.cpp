#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cout << "Ingrese dos numeros: ";
    cin >> a >> b;
    int *p = &a, *q = &b;
    int temp = *p;
    *p = *q;
    *q = temp;
    cout << "Despues del intercambio: a = " << a << ", b = " << b;
    return 0;
}
