#include <iostream>
using namespace std;

// Function to add two integers
int add(int a, int b){

    return a + b;

}

// Function to add three integers
int add(int a, int b, int c){

    return a + b + c;

}

// Function to add two floating point numbers
float add(float a, float b){

    return a + b;

}

int value(){

    return 5;

}

/*double value(){ // This leads to an error because can't overload functions by return type alone

    return 5.5;

}*/

void show(int a=10){

    cout << "Integer parameter function: " << a << endl;

}

/*void show(double b=20.5){ /* This leads to an error because both show functions has one default
parameter, one possible solution is on the next line */
void show(int a, double b=20.5){

    cout << "Double parameter function: " << b << endl;

}

int main(){

    cout << add(3,4) << endl;       // Call to the function to add two integers
    cout << add(3,4,5) << endl;     // Call to the function to add three integers
    cout << add(3.0f,4.5f) << endl; // Call to the function to add two floating point numbers

    cout << value() << endl;        // Call to the value function that returns an integer

    show();                         // Call to the show function with the default integer parameter

    return 0;

}