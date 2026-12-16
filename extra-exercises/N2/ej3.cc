#include <iostream>
using namespace std;


//pre: a >= 0
//post: devuelve la suma de las cifras de a


int suma (int a){

    int b = 0; //el resultado de suma
    
    while(a != 0){
    
        b = b + (a%10);
        a = a/10;

    }

    return b;

}

int main(){

    int numero;
    cin >> numero;

    cout << suma(numero) << endl;

}