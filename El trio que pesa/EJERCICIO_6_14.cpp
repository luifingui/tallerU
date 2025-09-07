/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include <iostream>
using namespace std;

// a) 
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

// b) 
int potencia(int base, int exponente) {
    if (exponente == 0) {
        return 1;
    }
    return base * potencia(base, exponente - 1);
}

int main() {
    int num, base, exp;

    cout << "Digite un numero para calcular su factorial: ";
    cin >> num;
    cout << "Factorial de " << num << " = " << factorial(num) << endl;

    cout << "\nDigite la base: ";
    cin >> base;
    cout << "Digite el exponente: ";
    cin >> exp;
    cout << base << "^" << exp << " = " << potencia(base, exp) << endl;

    return 0;
}

