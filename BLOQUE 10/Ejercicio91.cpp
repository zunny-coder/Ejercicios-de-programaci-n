#include <iostream>
using namespace std;
int main()
{
    int x;
    cout << "Ingrese un entero: ";
    cin >> x;
    int *p = &x;
    cout << "Valor de x: " << *p << endl;
    cout << "Direccion de x: " << p;
    return 0;
}
