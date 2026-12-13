#include <iostream>
using namespace std;
int main ()
{
     int A[3];
     cout<<"ingresa 3 numeros: ";
     for(int i=0; i<3; i++)
     {
        cin>>A[i];
     }
     int mayor=A[0];
        for(int i=1; i<3; i++)
        {
            if(A[i]>mayor)
            {
                mayor=A[i];
            }
        }
        cout<<mayor<<"es el mayor de los 3 numeros"<<"\n";

    return 0;
}