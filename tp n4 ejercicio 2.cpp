#include <iostream>

using namespace std;

void cargarVector(int v[5])
{
    for(int i = 0; i < 5; i++)
    {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

void mostrarVector(int v[5])
{
    cout << "\nVector cargado:\n";

    for(int i = 0; i < 5; i++)
    {
        cout << v[i] << " ";
    }
}

int main()
{
    int vector[5];

    cargarVector(vector);
    mostrarVector(vector);

    return 0;
}
