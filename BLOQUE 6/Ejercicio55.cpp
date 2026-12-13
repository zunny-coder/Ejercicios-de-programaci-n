#include <iostream>
using namespace std;
int main()
{
    int a[100], n;
    do
    {
        cout << "Cantidad de elementos (1-100): ";
        cin >> n;
    } while (n < 1 || n > 100);
    for (int i = 0; i < n; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }
    int pos = 0, neg = 0, cer = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
            pos++;
        else if (a[i] < 0)
            neg++;
        else
            cer++;
    }
    cout << "Positivos: " << pos << endl;
    cout << "Negativos: " << neg << endl;
    cout << "Ceros: " << cer;
    return 0;
}