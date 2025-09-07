/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include <iostream>
using namespace std;
int suma(int a,int b,int c){
    return a+b+c;
}
int main(){
    int a,b,c;
    cout<<"ingrese 3 numeros a continuacion para sumar: "<<endl;
    cin>>a;
    cin>>b;
    cin>>c;
    int resultado = suma(a,b,c);
    cout<<"el resultado es: "<<resultado<<endl;
}
