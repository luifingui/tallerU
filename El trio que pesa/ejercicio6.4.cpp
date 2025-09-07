/*
Luifer de aguas 
Samuel Cabarcas
Uber Banquez
*/

#include <iostream>
using namespace std;
int mayor(int a, int b){
    if(a>b){
        return 1;
    }else if(b>a){
        return 2;
    }else{
        return 0;
    }
}
int main(){
    int a,b;
    cout<<"ingrese 2 numeros a comparar"<<endl;
    cin>>a;
    cin>>b;
    int resultado = mayor(a, b);
    switch (resultado)
    {
    case 1:
        cout<<"el primer numero es mayor que el segundo numero"<<endl;
        break;
    case 2:
        cout<<"el segundo numero es mayor que el primer numero"<<endl;
        break;
    default:
        cout<<"los numeros son iguales"<<endl;
        break;
    }
}
