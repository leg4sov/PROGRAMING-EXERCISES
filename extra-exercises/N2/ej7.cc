#include <iostream>
using namespace std;

//pre: ---
//post: Saludo a nombre indicado


void saludo (string nombre){

    cout << "Hola " << nombre << ", como estas?" << endl;

}

int main() {

    string nombre;
    cin >> nombre;
    saludo(nombre);

}
