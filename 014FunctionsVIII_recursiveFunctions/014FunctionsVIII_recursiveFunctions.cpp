#include <iostream>
using namespace std;

int factorial(int n){

    if( n==0 ){

        return 1;   // Base case

    }else{

        return n*factorial( n-1 );  // Call to the function inside the function

    }
}

int main(){

    int number;

    cout << "Enter a number ";

    cin >> number;

    cout << factorial(number) << endl;

}