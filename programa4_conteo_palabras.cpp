// =========================================================
// PROGRAMA 4: Conteo de palabras en un párrafo
// =========================================================
#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string parrafo, palabra;
    int contador = 0;

    cout << "Ingrese un parrafo de texto: ";
    getline(cin, parrafo);

    stringstream ss(parrafo);

    while (ss >> palabra) {
        contador++;
    }

    cout << "El parrafo contiene " << contador << " palabras." << endl;
    return 0;
}
