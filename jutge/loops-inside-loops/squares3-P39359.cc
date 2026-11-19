#include <iostream>
using namespace std;

int main () {

    int dimension; //dimension tabla
    int espacios = 0;
    int numeros = 0;


    while(cin >> dimension){

        if(espacios > 0){//espacios entre cajas

            cout << endl;
        }

        for(int i=0; i<dimension; i++){//filas 

            for(int j=0; j<dimension; j++){//numeros en filas

                if(numeros > 9){

                    numeros = 0;

                }

                cout << numeros;
                numeros++;

            }

            cout << endl;

        }

        espacios++;

    }

}