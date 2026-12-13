#include <iostream>
using namespace std;
int main ()
{
    double a, b;
    char op;
    cout << "Ingrese el primer número: ";
    cin >> a;
    cout << "Operación (+, -, *, /): ";
    cin >> op;
    cout << "Ingrese el segundo número: ";
    cin >> b;
    switch (op) {
        case '+': cout << "Resultado: " << a + b << endl; break;
        case '-': cout << "Resultado: " << a - b << endl; break;
        case '*': cout << "Resultado: " << a * b << endl; break;
        case '/':
            if (b == 0) cout << "Error: división entre cero." << endl;
            else cout << "Resultado: " << a / b << endl;
            break;
        default: cout << "Operación no válida." << endl;
    }
    return 0;
}

    