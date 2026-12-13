#include <iostream>
using namespace std;
int main ()
{
    double saldo = 1000.0, monto;
    cout << "Saldo disponible: S/ " << saldo << endl;
    cout << "Monto a retirar: S/ ";
    cin >> monto;
    if (monto <= 0)
        cout << "El monto debe ser mayor que cero." << endl;
    else if (monto > saldo)
        cout << "Saldo insuficiente." << endl;
    else {
        saldo -= monto;
        cout << "Retiro exitoso. Nuevo saldo: S/ " << saldo << endl;
    }

    return 0;
}