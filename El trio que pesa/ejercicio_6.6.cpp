/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include<iostream>
using namespace std;

void fecha(int dia, int mes, int year){
	int aa = year % 100;
	cout<<"La fecha ingresada es: "<<dia<<"/"<<mes<<"/"<<year<<endl;
	
}

int main(){
	int dia = 0, mes = 0, year=0;
	
	cout<<"Digite un dia"<<endl;
	cin>>dia;
	
	cout<<"Digite un mes"<<endl;
	cin>>mes;
	
	cout<<"Digite un anio"<<endl;
	cin>>year;
	
	fecha(dia, mes, year);
	return 0;
}
