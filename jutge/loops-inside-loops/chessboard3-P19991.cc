#include <iostream>
using namespace std;

int main (){

    int n;
    cin >> n;

    int coins_out = 0;

    for (int i = 0; i < n; i++){

        char coin_in;

        for(int j = 0;j < n; j++){

            cin >> coin_in;

            if(i == j){ //primera diagonal \.

                coins_out = coins_out + (coin_in - '0');


            }

            else if (i + j==n - 1){ //segunda diagonal /.


                coins_out = coins_out + (coin_in - '0');

            }


        }


    }

    cout << coins_out << endl;

}


/*

Aqui podemos ver el patron del ejercicio: 

(0,0) (0,1) (0,2) (0,3)      2 3 8 9
(1,0) (1,1) (1,2) (1,3)      3 4 0 2
(2,0) (2,1) (2,2) (2,3)      3 9 5 6
(3,0) (3,1) (3,2) (3,3)      2 0 1 8


*/