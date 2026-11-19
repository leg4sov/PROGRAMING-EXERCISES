#include <iostream>
using namespace std;

int main(){

    int num; //cantidad de filas 
    cin >> num;
     //cantidad de estrellas por fila
   
    
    for(int i=0; i < num; i++){
 
        int estrellas = 0;
        
        while(estrellas <= i){
            cout << "*";
            estrellas = estrellas +1;
        }

        cout << endl;


    }
}