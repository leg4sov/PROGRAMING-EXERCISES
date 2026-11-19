#include <iostream>
using namespace std;

int main (){

    cout.precision(10); //Ponemos que hayan 10 num justo
    cout << fixed;

    int n, m;
    
    while( cin >> n >> m){

        double num_harmonico = 0; //se guardara aqui la solucion 

        for(int i=n; i > m; i--){//solo hara el numero harmonico de la diferencia entre n y m 

            num_harmonico = num_harmonico + 1/double(i);

        }

        cout << num_harmonico << endl;

    }

}