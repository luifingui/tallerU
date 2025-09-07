/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/


#include <iostream>
using namespace std;

void division(int a, int b, int &cociente, int &residuo) {
    cociente = 0;   
    while (a >= b) { 
        a = a - b;  
        cociente++; // contamos las restas (cociente)
    }
    residuo = a; // lo que queda es el residuo
}

int main() {
    int dividendo, divisor;
    int cociente, residuo;
    
    cout << "Digite el dividendo, luego el divisor: \n";
    cin >> dividendo;
    cin >> divisor;

    if (divisor == 0) {
        cout << "Error: no se puede dividir por cero." << endl;
    } else {
        division(dividendo, divisor, cociente, residuo);
        cout << "Resultado de la division: " << cociente 
             << " con residuo " << residuo << endl;
    }

    return 0;
}

