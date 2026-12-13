#include <iostream>
using namespace std;
struct Nodo
{
    int dato;
    Nodo *siguiente;
};
int main()
{
    Nodo *cabeza = nullptr;
    int op, valor;
    do
    {
        cout << "\n--- Lista enlazada ---" << endl;
        cout << "1. Insertar" << endl;
        cout << "2. Eliminar" << endl;
        cout << "3. Recorrer" << endl;
        cout << "0. Salir" << endl;
        cout << "Opcion: ";
        cin >> op;
        if (op == 1)
        {
            cout << "Valor a insertar: ";
            cin >> valor;
            Nodo *nuevo = new Nodo;
            nuevo->dato = valor;
            nuevo->siguiente = nullptr;
            if (cabeza == nullptr)
                cabeza = nuevo;
            else
            {
                Nodo *aux = cabeza;
                while (aux->siguiente != nullptr)
                    aux = aux->siguiente;
                aux->siguiente = nuevo;
            }
        }
        else if (op == 2)
        {
            cout << "Valor a eliminar: ";
            cin >> valor;
            Nodo *actual = cabeza, *anterior = nullptr;
            while (actual != nullptr && actual->dato != valor)
            {
                anterior = actual;
                actual = actual->siguiente;
            }
            if (actual == nullptr)
                cout << "No se encontro el valor" << endl;
            else
            {
                if (anterior == nullptr)
                    cabeza = actual->siguiente;
                else
                    anterior->siguiente = actual->siguiente;
                delete actual;
                cout << "Eliminado" << endl;
            }
        }
        else if (op == 3)
        {
            if (cabeza == nullptr)
                cout << "La lista esta vacia" << endl;
            else
            {
                for (Nodo *aux = cabeza; aux != nullptr; aux = aux->siguiente)
                    cout << aux->dato << " -> ";
                cout << "NULL" << endl;
            }
        }
    } while (op != 0);
    // liberar la memoria
    while (cabeza != nullptr)
    {
        Nodo *tmp = cabeza;
        cabeza = cabeza->siguiente;
        delete tmp;
    }
    return 0;
}
