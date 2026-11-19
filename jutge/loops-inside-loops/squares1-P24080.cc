#include <iostream>
using namespace std;

int main() {

    int n;
    int espacios = 0;

    while(cin >> n){

    if(espacios > 0){
        cout << endl;
    }
    
        for(int i = 0;i < n; i++){// Se imprime n numero de filas

            for(int j=0; j<n; j++){//se imprime n num de caracteres en cada fila

                cout << n;

            }

            cout << endl;

        }


    espacios++ ;
    }

}