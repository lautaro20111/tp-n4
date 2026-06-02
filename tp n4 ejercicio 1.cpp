#include <iostream>

using namespace std;

void cargarVector(int v[8])
{
    for(int i = 0; i < 8; i++)
    {
        cout << "Ingrese elemento " << i + 1 << ": ";
        cin >> v[i];
    }
}

int main()
{
    int vector[8];
    int sumaTotal = 0;
    int sumaMayores36 = 0;
    int cantidadMayores50 = 0;

    cargarVector(vector);

    for(int i = 0; i < 8; i++)
    {
        sumaTotal += vector[i];

        if(vector[i] > 36)
            sumaMayores36 += vector[i];

        if(vector[i] > 50)
            cantidadMayores50++;
    }

    cout << "\nSuma total: " << sumaTotal;
    cout << "\nSuma de los mayores a 36: " << sumaMayores36;
    cout << "\nCantidad de mayores a 50: " << cantidadMayores50;

    return 0;
}
