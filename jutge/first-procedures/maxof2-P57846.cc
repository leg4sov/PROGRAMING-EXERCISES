#include <iostream>
using namespace std;


//pre: ---
//post: Devuelve el maximo entre x e y


int max2(int x, int y){
   
    if (x > y){
        return x;
    }

    else if(y > x){
        return y;
    }

    else{
        return x; //da igual si x o y, son iguales
    }


}
