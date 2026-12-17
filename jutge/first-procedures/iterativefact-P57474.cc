#include <iostream>
using namespace std;


int factorial(int a){

    if (a == 0){
        return 1;
    }
    
    else {

        int b = 1;

        for (int i=1; i<=a; i++){ //ojo el = pq si no se queda uno corto de a
            
            b = (b * i);

        }
        return b;
    }
}


/*

Comprobacion no entra en jutge

int main() {

    int valor;
    cin >> valor; 

    cout << factorial(valor) << endl;

}

*/



