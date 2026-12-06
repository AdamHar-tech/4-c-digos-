// =========================================================
// PROGRAMA 1: Cálculo del gasto en transporte
// =========================================================
#include <iostream>
using namespace std;

int main() {
    double costoPasaje, gastoDiario, gastoTotal = 0;

    cout << "Ingrese el costo de un pasaje de autobus: ";
    cin >> costoPasaje;

    gastoDiario = costoPasaje * 2; // Ida y vuelta

    for (int dia = 1; dia <= 30; dia++) {
        gastoTotal += gastoDiario;
    }

    cout << "El gasto total en transporte en un mes (30 dias) es: $" << gastoTotal << endl;
    return 0;
}
