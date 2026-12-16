#include <iostream>
using namespace std;

//pre: ---
//post: devuelve el valor de la suma de cirfas 


int suma (int a){//suma las cifras de a 

    int b = 0; //suma resultado

    while(a!=0){

        b=b+(a%10);
        a=a/10;

    }

    return b;

}

//pre: ---
//post: indica si la suma de cifras es par o impar


bool par (int c){

    return suma(c)%2 == 0;

}

int main() {

    int nuemero;
    int suma_par = 0;

    while (cin >> nuemero)
    {
        
        if(par(nuemero)){

            suma_par++;

        }
    
    }

    cout << suma_par << endl;

}