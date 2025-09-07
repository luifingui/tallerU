/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include <iostream>
using namespace std;

// Subalgoritmo para calcular el MCD de dos números
int mcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

// Funcion para calcular el MCD de cuatro números
int mcd4(int a, int b, int c, int d) {
    int mcd_ab = mcd(a, b);
    int mcd_abc = mcd(mcd_ab, c);
    return mcd(mcd_abc, d);
}

int main() {
    int a, b, c, d;
    cout << "Ingrese cuatro numeros: ";
    cin >> a >> b >> c >> d;
    cout << "El MCD de los cuatro numeros es: " << mcd4(a, b, c, d) << endl;
    return 0;
}
