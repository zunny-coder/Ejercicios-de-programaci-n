#include <iostream>
using namespace std;
int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    cout << "Elementos: ";
    for (int *p = a; p < a + 5; p++)
        cout << *p << " ";
    return 0;
}
