#include <iostream>
#include <string>
using namespace std;

int main() {
    int cantidad;

    string nombres[100];
    int ventas[100];

    cout << "Ingrese la cantidad de vendedores: ";
    cin >> cantidad;
    cin.ignore();

    for (int i = 0; i < cantidad; i++) {

        cout << "Ingrese el nombre del vendedor: ";
        getline(cin, nombres[i]);

        cout << "Ingrese la cantidad de ventas: ";
        cin >> ventas[i];
        cin.ignore();
    }

    cout << "\n--- RESUMEN DE VENTAS ---" << endl;

    for (int i = 0; i < cantidad; i++) {
        cout << nombres[i] << ": "
             << ventas[i] << " ventas" << endl;
    }

    return 0;
}