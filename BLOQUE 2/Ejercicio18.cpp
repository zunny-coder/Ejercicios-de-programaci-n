#include <iostream>
using namespace std;
int main ()
{
    double importe;
    cout << "Ingrese el importe de la compra: S/ ";
    cin >> importe;
    if (importe < 0) {
        cout << "Importe no válido." << endl;
        return;
    }
    double porcentaje;
    if (importe >= 600) porcentaje = 15;
    else if (importe >= 300) porcentaje = 10;
    else if (importe >= 100) porcentaje = 5;
    else porcentaje = 0;

    double descuento = importe * porcentaje / 100;
    cout << "Descuento (" << porcentaje << "%): S/ " << descuento << endl;
    cout << "Total a pagar: S/ " << importe - descuento << endl;
    return 0;
}

     