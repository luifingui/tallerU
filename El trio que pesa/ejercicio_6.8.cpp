
/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/
#include<iostream>
using namespace std;



int main(){
	int Salario(int horas, float valorH);
	int horas =0;
	float valorH = 0;
	
	cout<<"Digite la cantidad de horas trabajadas:"<<endl;
	cin>>horas;
	
	cout<<"Digite el precio por hora de trabajo:"<<endl;
	cin>>valorH;	
	
	Salario(horas, valorH);
	return 0;
}

void Salario(int horas, float valorH){
    float sueldo;

    if(horas <= 40){
        sueldo = horas * valorH;  
    } else {
        int horasExtra = horas - 40;
        sueldo = (40 * valorH) + (horasExtra * valorH * 1.5); 
    }

    cout << "El salario correspondiente a las " << horas << " horas trabajadas es: " << sueldo << endl;
}
