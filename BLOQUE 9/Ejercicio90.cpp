#include <iostream>
#include <string>
#include <cctype>
using namespace std;
int main()
{
    // Datos de ejemplo (puedes cambiarlos o ampliarlos)
    const int N = 6;
    int codigo[N] = {1001, 1002, 1003, 1004, 1005, 1006};
    string nombre[N] = {"Ana Quispe", "Luis Mamani", "Rosa Condori", "Carlos Flores", "Maria Mamani", "Pedro Huanca"};
    double nota[N] = {17.5, 14, 18, 14, 16, 11};
    int op;
    do
    {
        cout << "\n--- Busqueda de estudiantes ---" << endl;
        cout << "1. Por codigo" << endl;
        cout << "2. Por nombre" << endl;
        cout << "3. Por nota" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> op;
        bool hallado = false;
        if (op == 1)
        {
            int cod;
            cout << "Codigo: ";
            cin >> cod;
            for (int i = 0; i < N; i++)
                if (codigo[i] == cod)
                {
                    cout << codigo[i] << " | " << nombre[i] << " | " << nota[i] << endl;
                    hallado = true;
                }
            if (!hallado)
                cout << "No se encontro el codigo" << endl;
        }
        else if (op == 2)
        {
            string buscado;
            cout << "Nombre (o parte del nombre): ";
            cin.ignore();
            getline(cin, buscado);
            for (size_t k = 0; k < buscado.size(); k++)
                buscado[k] = tolower(buscado[k]);
            for (int i = 0; i < N; i++)
            {
                string nom = nombre[i];
                for (size_t k = 0; k < nom.size(); k++)
                    nom[k] = tolower(nom[k]);
                if (nom.find(buscado) != string::npos)
                {
                    cout << codigo[i] << " | " << nombre[i] << " | " << nota[i] << endl;
                    hallado = true;
                }
            }
            if (!hallado)
                cout << "No se encontraron coincidencias" << endl;
        }
        else if (op == 3)
        {
            double n;
            cout << "Nota: ";
            cin >> n;
            for (int i = 0; i < N; i++)
                if (nota[i] == n)
                {
                    cout << codigo[i] << " | " << nombre[i] << " | " << nota[i] << endl;
                    hallado = true;
                }
            if (!hallado)
                cout << "Ningun estudiante tiene esa nota" << endl;
        }
    } while (op != 0);
    return 0;
}
