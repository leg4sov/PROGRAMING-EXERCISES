#include <iostream>
using namespace std;


int main(){

    int n;
    int i = 0;
    cin >> n;

    while(n > i){ //Parte de arriba del rombo 
    
        i++;

       for(int x = 0; x < n-i; x++){
    
            cout << " ";
        
        }

        for (int x = 0; x < (2*i)-1; x++){
            cout << "*";
        }

        cout << endl;
       
    }

    while(i > 1){
        
        i--;

        for(int x = 0; x < n-i; x++){

            cout << " ";
        }
        
        for (int x = 0; x < (2*i)-1; x++){

            cout << "*";
        }

        cout << endl;

    }



}
