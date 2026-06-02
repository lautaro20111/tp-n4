#include <iostream>

using namespace std;

void cargarAlturas(float alturas[5])
{
    for(int i = 0; i < 5; i++)
    {
        cout << "Ingrese la altura de la persona " << i + 1 << ": ";
        cin >> alturas[i];
    }
}

float calcularPromedio(float alturas[5])
{
    float suma = 0;

    for(int i = 0; i < 5; i++)
    {
        suma += alturas[i];
    }

    return suma / 5;
}

int main()
{
    float alturas[5];
    float promedio;
    int masAltas = 0;
    int masBajas = 0;

    cargarAlturas(alturas);

    promedio = calcularPromedio(alturas);

    for(int i = 0; i < 5; i++)
    {
        if(alturas[i] > promedio)
            masAltas++;
        else if(alturas[i] < promedio)
            masBajas++;
    }

    cout << "\nPromedio de alturas: " << promedio;
    cout << "\nPersonas mas altas que el promedio: " << masAltas;
    cout << "\nPersonas mas bajas que el promedio: " << masBajas;

    return 0;
}
