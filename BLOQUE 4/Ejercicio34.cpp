#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Ingrese N: ";
    cin >> n;
    for (int p = 2; p + 2 <= n; p++)
    {
        bool p1 = true, p2 = true;
        for (int d = 2; d * d <= p && p1; d++)
            if (p % d == 0)
                p1 = false;
        for (int d = 2; d * d <= p + 2 && p2; d++)
            if ((p + 2) % d == 0)
                p2 = false;
        if (p1 && p2)
            cout << "(" << p << ", " << p + 2 << ") ";
    }
    return 0;
}