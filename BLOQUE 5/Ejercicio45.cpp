#include <iostream>
using namespace std;
long long fibonacci(int n)
{
    if (n <= 1)
        return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}
int main()
{
    int n;
    cout << "Ingrese el termino N (recomendado hasta 40): ";
    cin >> n;
    cout << "Fibonacci(" << n << ") = " << fibonacci(n);
    return 0;
}