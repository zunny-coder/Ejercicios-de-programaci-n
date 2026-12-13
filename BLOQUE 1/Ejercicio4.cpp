#include <iostream>
using namespace std;
int main ()
{
    int notas[4];
    double promedio=0;
    for(int i=0; i<4; i++)
    {
     cin>>notas[i];
     promedio+=notas[i];
    }
    cout<<"Promedio: "<<(promedio/4)<<"\n";
    return 0;

}