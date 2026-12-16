#include <iostream>
using namespace std;


//pre: x debe ser mayor o igual a 0
//post: escribe una linea con x "*" con un salto de linea al final 

void escribir_linea (int x){

    for (int i = 0; i<x; i++){

        cout << "*";

    }
    cout << endl;

}

//pre: la linea de "*" escrita por la funcion escribir_linea
//post: escribe un triangulo de n filas

void escribir_triangulo (int n){

    for (int i = 1; i<=n; i++){

        escribir_linea(i);

    }

}

int main(){

    int user_x;
    cin >> user_x;

    escribir_triangulo(user_x);

}