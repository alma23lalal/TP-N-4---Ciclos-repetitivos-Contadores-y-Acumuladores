#include <iostream>
using namespace std;

int main() {
    int opcion;
    float saldo = 0;
    float monto;

    while (opcion != 4) {

        cout << "\n--- CAJERO AUTOMATICO ---" << endl;
        cout << "1 - Consultar saldo" << endl;
        cout << "2 - Depositar dinero" << endl;
        cout << "3 - Retirar dinero" << endl;
        cout << "4 - Salir" << endl;

        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

            case 1:
                cout << "Saldo actual: $" << saldo << endl;
                break;

            case 2:
                cout << "Ingrese el monto a depositar: ";
                cin >> monto;

                if (monto > 0) {
                    saldo = saldo + monto;
                    cout << "Deposito realizado." << endl;
                }
                else {
                    cout << "Monto invalido." << endl;
                }
                break;

            case 3:
                cout << "Ingrese el monto a retirar: ";
                cin >> monto;

                if (monto > 0 && monto <= saldo) {
                    saldo = saldo - monto;
                    cout << "Retiro realizado." << endl;
                }
                else {
                    cout << "Saldo insuficiente o monto invalido." << endl;
                }
                break;

            case 4:
                cout << "Programa finalizado." << endl;
                break;

            default:
                cout << "Opcion invalida." << endl;
        }
    }

    return 0;
