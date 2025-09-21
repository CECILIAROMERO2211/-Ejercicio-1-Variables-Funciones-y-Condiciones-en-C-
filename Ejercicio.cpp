#include "Ejercicio.h"
#include <iostream>
using namespace std;

void imprimirLunes() {
    cout << "Es lunes" << endl;
}

void imprimirJuevesAntes() {
    cout << "Es jueves antes del medio día" << endl;
}

void funcionMartes(int dia, int hora, int minuto) {
    if (dia == 2) {
        if (hora < 12) {
            cout << "Es martes antes del medio día" << endl;
        } else {
            cout << "Es martes después del medio día" << endl;
        }
    }
}

string nombreDia(int d) {
    switch (d) {
        case 0: return "Domingo";
        case 1: return "Lunes";
        case 2: return "Martes";
        case 3: return "Miércoles";
        case 4: return "Jueves";
        case 5: return "Viernes";
        case 6: return "Sábado";
        default: return "Día inválido";
    }
}

void MainEjercicio() {
    int dia = 1;      // Cambia para probar distintos días
    int hora = 10;    // Ejemplo: 10 AM
    int minuto = 30;  // Ejemplo: 30 minutos

    cout << "Hoy es " << nombreDia(dia) << endl;

    if (dia == 1) {
        imprimirLunes();
    }

    if (dia == 4 && hora < 12) {
        imprimirJuevesAntes();
    }

    funcionMartes(dia, hora, minuto);
}
