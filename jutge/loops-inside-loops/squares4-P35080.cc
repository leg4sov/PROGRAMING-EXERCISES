#include <iostream>
using namespace std;

int main() {

    int dim_cant; //dimension tabla + numero de cajas
    cin >> dim_cant;

    int espacios = 0;
    
    for(int x=0; x<dim_cant; x++){//numero de cajas

        int numeros = 0;

        if(espacios > 0){

            cout << endl;
        }

        for(int i=0; i<dim_cant; i++){//filas

            for(int j=0; j<dim_cant; j++){

                if(numeros > 9){
                    
                    numeros =0;
                }

                cout << numeros;
                numeros++;

            }

            cout << endl;

        }



        espacios++;
    }





}