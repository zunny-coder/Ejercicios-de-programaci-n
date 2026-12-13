#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main()
{
    srand(time(0));
    int secreto = rand() % 100 + 1, intento, intentos = 0;
    cout << "Adivina el numero entre 1 y 100" << endl;
    do
    {
        cout << "Tu intento: ";
        cin >> intento;
        intentos++;
        if (intento < secreto)
            cout << "El numero es MAYOR" << endl;
        else if (intento > secreto)
            cout << "El numero es MENOR" << endl;
    } while (intento != secreto);
    cout << "Correcto! Lo lograste en " << intentos << " intentos";
    return 0;
}