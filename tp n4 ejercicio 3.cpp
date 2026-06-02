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

void sumarVectores(int v1[5], int v2[5], int v3[5])
{
    for(int i = 0; i < 5; i++)
    {
        v3[i] = v1[i] + v2[i];
    }
}

void mostrarVector(int v[5])
{
    for(int i = 0; i < 5; i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main()
{
    int vector1[5];
    int vector2[5];
    int vector3[5];

    cout << "Carga del primer vector:\n";
    cargarVector(vector1);

    cout << "\nCarga del segundo vector:\n";
    cargarVector(vector2);

    sumarVectores(vector1, vector2, vector3);

    cout << "\nPrimer vector: ";
    mostrarVector(vector1);

    cout << "Segundo vector: ";
    mostrarVector(vector2);

    cout << "Vector suma: ";
    mostrarVector(vector3);

    return 0;
}
