#include <iostream>
#include <string>
using namespace std;
struct Estudiante
{
    int codigo;
    string nombre;
    double nota;
};
int main()
{
    int n;
    cout << "Cantidad de estudiantes: ";
    cin >> n;
    if (n <= 0)
        cout << "Cantidad no valida";
    else
    {
        Estudiante *lista = new Estudiante[n];
        for (Estudiante *p = lista; p < lista + n; p++)
        {
            cout << "\nEstudiante " << (p - lista) + 1 << endl;
            cout << "Codigo: ";
            cin >> p->codigo;
            cout << "Nombre: ";
            cin.ignore();
            getline(cin, p->nombre);
            cout << "Nota: ";
            cin >> p->nota;
        }
        double suma = 0;
        Estudiante *mejor = lista;
        cout << "\nRegistro de estudiantes:" << endl;
        for (Estudiante *p = lista; p < lista + n; p++)
        {
            cout << p->codigo << " | " << p->nombre << " | " << p->nota << endl;
            suma += p->nota;
            if (p->nota > mejor->nota)
                mejor = p;
        }
        cout << "Promedio general: " << suma / n << endl;
        cout << "Mejor nota: " << mejor->nombre << " (" << mejor->nota << ")";
        delete[] lista;
    }
    return 0;
}
