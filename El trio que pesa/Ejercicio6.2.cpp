/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include <iostream>
#include <climits> // Para ULLONG_MAX
using namespace std;

// Función factorial con control de overflow
unsigned long long factorial(int n) {
    unsigned long long resultado = 1;

    for (int i = 2; i <= n; i++) {
        // Verificar si se va a desbordar
        if (resultado > ULLONG_MAX / i) {
            cout << "Desbordamiento: " << i << "! excede el limite de unsigned long long." << endl;
            return 0; // Indicamos que se desbordó
        }
        resultado *= i;
    }

    return resultado;
}

int main() {
    int n;
    cout << "Ingrese un numero (100 a 1000000): ";
    cin >> n;

    if (n < 100 || n > 1000000) {
        cout << "Numero fuera de rango permitido." << endl;
        return 1;
    }

    unsigned long long fact = factorial(n);

    if (fact != 0) { // Solo mostramos si no hubo desbordamiento
        cout << n << "! = " << fact << endl;
    }

    return 0;
}
