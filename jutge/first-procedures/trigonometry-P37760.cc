#include <iostream>
#include <cmath>
using namespace std;

//pre: en radianes y un numero real 
//post: escribe el seno del algulo introducido 


void seno (double x){

    double rad = x * M_PI / 180; // M_PI (es el valor de la pi) lo da la libreria cmath al complilar 
    cout << sin(rad);
}

//pre: en radianes y un numero real 
//post: escribe el coseno del algulo introducido 

void coseno (double y){

    double rad = y * M_PI / 180; // M_PI (es el valor de la pi) lo da la libreria cmath al complilar 
    cout << cos(rad);

}


int main(){

    cout.precision(6); //fijamos 6 decimales despues del 0
    cout << fixed;

    double valor;

    while(cin >> valor){

        seno(valor);
        cout << " ";
        coseno(valor);
        cout << endl;    


    }


}