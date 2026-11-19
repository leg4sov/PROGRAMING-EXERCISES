#include <iostream>
using namespace std;

int main() {

    int r, c;
    cin >> r >> c;

    int coin_out = 0; //done se sumaran todas las monedas 

    for(int x=0; x < r; x++){ //para que se repita en r rows 

    char coin_in;

         for(int y=1; y <= c; y++){

            cin >> coin_in;
            coin_out = coin_out + (coin_in - '0');

            }
    }

    cout << coin_out << endl;

}