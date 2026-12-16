#include <iostream>
using namespace std;


//pre:
//post: devuelve la suma de cifras de a

int invertir (int a){

    int b = 0;//valor invertido

    while(a != 0){

        b = b + a%10; //se añade la ultima cifra A a B
        b = b * 10; 
        a = a/10; //se le quita el ultimo digito a A
          
    }

    b = b/10; //se quita el 0 que sobra al final a B
    return b;
}


//pre:
//post: devuelve si la suma es primo o no


bool primo (int c){

    bool c_bool = true ;

    if(c == 1){

        c_bool = false;
    }

    else {
    
        for(int i=2; i<(c-1); i++){
        
                if(c%i == 0) {

                    c_bool = false;
                }
        }
    }

   return c_bool;
}

//pre:
//post:devuleve si el numero a es capicua o no 


bool capicua (int d){

  return    d == invertir(d);

}

int main(){

    int numero;
    int contador_soluion = 0;
    
    while(cin >> numero){

        if(primo(numero) && capicua(numero)){
            contador_soluion++;
        }
    }

    cout << contador_soluion;

}