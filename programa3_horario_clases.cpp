// =========================================================
// PROGRAMA 3: Generación de un horario de clases
// =========================================================
#include <iostream>
using namespace std;

int main() {
    cout << "--- HORARIO SEMANAL DE CLASES ---" << endl;

    for (int dia = 1; dia <= 7; dia++) {
        cout << "\nDia ";
        switch (dia) {
            case 1: cout << "Lunes:\n - Matematicas\n - Programacion"; break;
            case 2: cout << "Martes:\n - Fisica\n - Ingles"; break;
            case 3: cout << "Miercoles:\n - Programacion\n - Base de Datos"; break;
            case 4: cout << "Jueves:\n - Redes\n - Matematicas"; break;
            case 5: cout << "Viernes:\n - Base de Datos\n - Fisica"; break;
            case 6: cout << "Sabado:\n - Libre (Estudio personal)"; break;
            case 7: cout << "Domingo:\n - Descanso"; break;
        }
    }

    cout << endl;
    return 0;
}
