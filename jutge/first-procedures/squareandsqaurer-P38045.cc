#include <iostream>
#include <cmath>
using namespace std;

//pre: ---
//post: Escribe x²


void square (int x){
    cout << x*x;
}

//pre: ---
//post: Escribe la raiz de y

void square_root (double y){
    cout << sqrt(y);
}


int main(){

    cout.precision(6);
    cout << fixed;

    int valor;

    while(cin >> valor){

        square(valor);
        cout << " ";
        square_root(valor);
        cout << endl;

    }

}