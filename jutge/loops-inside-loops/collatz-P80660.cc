#include <iostream>
using namespace std;

int main () {

    int n;

    while(cin >> n){ //Hasta el fin de fichero ya que no nos dice el numero de veces que se reperira

     int sol = 0;   
        
        while(n != 1){ //Cuando llegue a 1 se para
        
            if(n%2 == 0){ //num pares

                n = n/2;
                sol++;

            }


            else{ //num impares 

                n = (n*3)+1;
                sol++;

            }
        }

        cout << sol << endl;

    }

}