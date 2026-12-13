#include <iostream>
using namespace std;
int main()
{
    int n;
    double notas[100];
    do
    {
        cout << "Cantidad de estudiantes (1-100): ";
        cin >> n;
    } while (n < 1 || n > 100);
    for (int i = 0; i < n; i++)
    {
        cout << "Nota del estudiante " << i + 1 << ": ";
        cin >> notas[i];
    }
    // Ordenar de mayor a menor (burbuja)
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (notas[j] < notas[j + 1])
            {
                double tmp = notas[j];
                notas[j] = notas[j + 1];
                notas[j + 1] = tmp;
            }
    int limite = (n < 10) ? n : 10;
    cout << "Las " << limite << " mejores notas:" << endl;
    for (int i = 0; i < limite; i++)
        cout << i + 1 << ". " << notas[i] << endl;
    return 0;
}
