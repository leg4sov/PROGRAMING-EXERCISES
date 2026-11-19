#include <iostream>
using namespace std;

int main() {    

    int r, c;
    cin >> r >> c;

    int coins_out = 0;

    for(int i = 0; i < r; i++){ //Para ver cuantas r Rows hay 

    char coin_in;
    
        if(i%2 != 0) {// si NO par (si - no - si)
        
        for(int j = 0; j < c; j++){

             cin >> coin_in;

            if( j%2 != 0){

            coins_out = coins_out + (coin_in - '0');

            }

        }
    }


    else{ // si SI es par (no - si - no)

         for(int j = 0; j < c; j++){

            cin >> coin_in;

            if( j%2 == 0){

            coins_out = coins_out + (coin_in - '0');
            
            }


        } 
    }


    }

    cout << coins_out << endl;

}

