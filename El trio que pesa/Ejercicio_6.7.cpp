/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include<iostream>
#include <cmath>
using namespace std;

void CoordenadasConv(float r, float grados){
	float rad = grados * M_PI / 180.0;//formula para pasar grados a radianes
	
	cout<<"Las coordenadas polares ingresadas son: \n"<<"R = "<<r<<"\ngrados = "<<grados<<endl;
	
}

int main(){
	float r =0, grados = 0;
	
	cout<<"Digite un valor para R"<<endl;
	cin>>r;
	
	cout<<"Digite un valor en grados"<<endl;
	cin>>grados;	
	
	CoordenadasConv(r, grados);
	return 0;
}
