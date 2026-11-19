#include <iostream>
using namespace std;

int main() {

    int b, n;
    while(cin >> b >> n){

        int sol = 0; //se suma con cada bucle 

        while(n >= b){

            n= n/b; 
            sol++;

        }

        cout << sol << endl;


    }
}