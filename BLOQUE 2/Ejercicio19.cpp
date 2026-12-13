#include <iostream>
using namespace std;
int main ()
{
    double a, b, c;
    cout << "Ingrese los tres lados: ";
    cin >> a >> b >> c;
    if (a <= 0 || b <= 0 || c <= 0) {
        cout << "Los lados deben ser positivos." << endl;
    } else if (a + b <= c || a + c <= b || b + c <= a) {
        cout << "Los lados no forman un triángulo." << endl;
    } else if (a == b && b == c) {
        cout << "Triángulo equilátero." << endl;
    } else if (a == b || a == c || b == c) {
        cout << "Triángulo isósceles." << endl;
    } else {
        cout << "Triángulo escaleno." << endl;
    }

    return 0;
}