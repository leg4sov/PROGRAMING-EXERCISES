#include <iostream>
using namespace std;

int main () {

    int num;
   
    while(cin >> num){//para poder introducir varios valores

        if(num < 10){// si es menor a 10 desde el principio
            
            cout << "The product of the digits of " << num << " is " << num << "." << endl;
        }
        
        else{
       
            while(num >= 10){//se repite hasta que sea menor a 10

                cout << "The product of the digits of " << num << " is ";

            int num_actualizado = 1;

                    while(num != 0){//multiplicacion de productos 

                        num_actualizado = num_actualizado * (num%10);
                        num = num/10;

                    }
                
                num = num_actualizado;

                cout << num_actualizado << "." << endl;
            
            }
        }

        cout << "----------" << endl;

  
    }
}