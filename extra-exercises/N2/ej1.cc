#include <iostream>
using namespace std;


//pre: ---
//post: devuelve el minimo de a y b

int funcion_minimo(int a, int b){

    if(a < b) return a;
    else return b;

}

int main() {

    int valor1, valor2;
    cin >> valor1 >> valor2;

    cout << "El minimo es: " << funcion_minimo(valor1, valor2) << endl;



}