#include <iostream>
using namespace std;

int main() {

    int n;
    int espacios = 0;

    while(cin >> n){

        int numeros = 0;

        if(espacios > 0){//Para los espacios entre cajas

            cout << endl;

        }


        for(int i=0; i<n; i++){//filas

            for(int j=0; j<n; j++){//numeros en filas

                if(numeros > 9){
                    numeros = 0;
                }
                
                cout << numeros;
                numeros++;//contador de numeros para que se vayan incremnetando 

            }

            cout << endl;

        }

        espacios++ ;
    }


}