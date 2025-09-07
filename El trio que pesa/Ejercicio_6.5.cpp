/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include<iostream>
#include<cmath>
using namespace std;

void xALAn(double x,int n);


int main(){
	
	int n = 0;
	double x = 0;
	
	cout<<"Digite un numero real para la base: "<<endl;
	cin>>x;
	
	cout<<"Digite un numero real para la potencia: "<<endl;
	cin>>n;
	
	xALAn(x,n);
	
	return 0;
}

void xALAn(double x,int n){
	cout<<"El numero  "<<x<<" elevado a "<<n<<" es: "<<pow(x,n)<<endl;
}
