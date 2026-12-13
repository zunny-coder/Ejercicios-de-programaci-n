#include <iostream>
using namespace std;
void duplicar(int *p)
{
    *p = *p * 2;
}
int main()
{
    int x;
    cout << "Ingrese un entero: ";
    cin >> x;
    duplicar(&x);
    cout << "Valor despues de duplicarlo: " << x;
    return 0;
}
