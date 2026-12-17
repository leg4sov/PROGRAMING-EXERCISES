#include <iostream>
using namespace std;

//pre: ---
//post: Devuelve el maximo entre x e y

//echo en ejericicio maxof2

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

int max4(int a, int b, int c, int d){

    if (max2(a,b) > max2(c,d)){
        return max(a,b);
    }

    else if (max2(a,b) < max2(c,d)){
        return max2(c,d);
    }

    else {
        return max(a,b); //aqui tmb da igual ya que son iguales
    }

}

