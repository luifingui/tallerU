/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/


#include <iostream>
using namespace std;

int absoluto(int a){
	if(a >= 0){
		return a;
	}else{
		return -a;
	}
}

int main(){
	int b;
	
	cout<<"Digite el numero:\n";
	cin>>b;
	cout<<"El valor absoluto de "<<b<<" es "<<absoluto(b)<<endl;
	
	return 0;
}

