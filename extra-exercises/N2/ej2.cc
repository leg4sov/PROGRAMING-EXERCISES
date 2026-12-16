#include <iostream>
using namespace std;


//pre: ---
//post: devuelve si es par o impar


bool par (int a){

    return a%2==0;

}

int main(){
    
    int valor;
    cin >> valor;


    if(par(valor)){ //para que en vez de 1 o 0 nos lo ponga en texto
        cout << "Es par";
    }
    
    else {
        cout << "Es impar";
    }

    cout << endl;

}