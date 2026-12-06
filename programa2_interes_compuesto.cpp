// =========================================================
// PROGRAMA 2: Cálculo de intereses (Interés compuesto)
// =========================================================
#include <iostream>
using namespace std;

int main() {
    double capitalInicial, tasaInteres, montoTotal;
    int anios;

    cout << "Ingrese el capital inicial depositado: ";
    cin >> capitalInicial;
    cout << "Ingrese la tasa de interes anual (ej. 5 para 5%): ";
    cin >> tasaInteres;
    cout << "Ingrese el numero de anios: ";
    cin >> anios;

    montoTotal = capitalInicial;
    tasaInteres = tasaInteres / 100;

    for (int i = 1; i <= anios; i++) {
        montoTotal = montoTotal * (1 + tasaInteres);
    }

    cout << "El monto total acumulado despues de " << anios << " anios es: $" << montoTotal << endl;
    return 0;
}
