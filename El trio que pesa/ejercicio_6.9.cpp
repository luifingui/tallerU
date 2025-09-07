/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include<iostream>
using namespace std;

int main(){
	bool numeros(char num);
	char numero;
	
	cout<<"Digite un caracter"<<endl;
	cin>>numero;
		
	 if (numeros(numero)) {
        cout << "El caracter '" << numero << "' SI es un digito entre 0 - 9." << endl;
    } else {
        cout << "El caracter '" << numero << "' NO es un digito entre 0 - 9." << endl;
    }

    return 0;
}

bool numeros(char num){
	return  (num >= '0' && num <= '9');
}
