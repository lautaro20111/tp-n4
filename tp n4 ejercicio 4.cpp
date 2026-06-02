#include <iostream>

using namespace std;

void cargarVector(int v[10])
{
    for(int i = 0; i < 10; i++)
    {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

bool estaOrdenado(int v[10])
{
    for(int i = 0; i < 9; i++)
    {
        if(v[i] > v[i + 1])
            return false;
    }

    return true;
}

int main()
{
    int vector[10];

    cargarVector(vector);

    if(estaOrdenado(vector))
        cout << "\nEl vector esta ordenado de menor a mayor.";
    else
        cout << "\nEl vector NO esta ordenado de menor a mayor.";

    return 0;
}
