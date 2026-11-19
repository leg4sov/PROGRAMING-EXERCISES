#include <iostream>
using namespace std;

int main(){

    int num_introducidos;
    
    
    while(cin >> num_introducidos){

        int sum = 0;
        int num = num_introducidos;


        while (num > 0){

            
            sum = sum + (num%10);
            num = num / 10;

        }

        cout << "The sum of the digits of " << num_introducidos  << " is " << sum << "." << endl;

    }

}