#include <iostream>
using namespace std;


int double_factorial(int x){

    if(x == 0){ //por definicion 0!! = 1!! = 1
        return 1;
    }
    
    int n = 1;

    if (x%2 == 0){ //para par

        while (x != 2){

            n = n*x;
            x = x-2;

        }

        n = n*2; // ya que el bucle se queda justo antes de procesar el 2 por la marca de centinela 

        return n;
    }

    else { //para impar

        while (x != 1){

            n = n*x;
            x = x-2;

        }

        //aqui no hace falta un paso extra ya que como se multiplica por 1 no cambia nada

        return n;
    }
}


int main() {

    int valor;
    cin >> valor;
    cout << double_factorial(valor) << endl;
}