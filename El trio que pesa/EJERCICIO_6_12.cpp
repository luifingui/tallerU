/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include <iostream>
using namespace std;

bool fechaValida(int dia, int mes, int anio) {
    if (mes < 1 || mes > 12) {
        return false;
    }
    if (dia < 1) {
        return false;
    }
    if (mes == 1 || mes == 3 || mes == 5 || mes == 7 || 
        mes == 8 || mes == 10 || mes == 12) {
        return (dia <= 31);
    }
    else if (mes == 4 || mes == 6 || mes == 9 || mes == 11) {
        return (dia <= 30);
    }
    else if (mes == 2) {
        // Año bisiesto
        bool bisiesto = (anio % 4 == 0 && anio % 100 != 0) || (anio % 400 == 0);
        if (bisiesto) {
            return (dia <= 29);
        } else {
            return (dia <= 28);
        }
    }
    return false; 
}

int main() {
    int d, m, a;
    cout << "Digite dia, mes y anio: ";
    cin >> d >> m >> a;

    if (fechaValida(d, m, a)) {
        cout << "La fecha es valida\n";
    } else {
        cout << "La fecha NO es valida\n";
    }

    return 0;
}
