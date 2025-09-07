/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include <iostream>
#include <string>
using namespace std;

string aRomano(int numero) {
    // Lista de valores y sus equivalentes romanos
    int valores[]    = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    string simbolos[] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    
    string resultado = "";
    
    for (int i = 0; i < 13; i++) {
        while (numero >= valores[i]) {
            numero -= valores[i];
            resultado += simbolos[i];
        }
    }
    
    return resultado;
}

int main() {
    int n;
    cout << "Digite un numero en decimal (1 - 3000): ";
    cin >> n;

    if (n <= 0 || n > 3000) {
        cout << "Numero fuera de rango (1 - 3000)." << endl;
    } else {
        cout << "En numeros romanos: " << aRomano(n) << endl;
    }

    return 0;
}

