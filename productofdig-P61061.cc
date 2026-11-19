#include <iostream>
using namespace std;

int main () {

    int num;
   
    while(cin >> num){//para poder introducir varios valores

        int num_product = 0;
        int num_char = num;

         while (num >= 10){//cuando sea menor que 10 se para
            
            cout << "The product of the digits of " << num << " is ";

            num_product = (num_char-'0') * (num_char-'0');
                

            }

    }


}