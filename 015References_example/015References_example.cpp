#include <iostream>
using namespace std;

void swap(int &a, int &b){ // Like void swap(int *a, int *b){
/* Working with references is easier than working with pointers in the case of passing parameters
by reference, you just need to put the '&' before the name of the parameter and when the function
is called, the name of the variable written as a parameter becomes the reference, as a nickname;
it's like passing a variable by reference with pointers, has the same effect. */

    int temp=a; // Like int temp=*a; in case of using pointers

    a=b;        // Like *a=*b; in case of using pointers

    b=temp;     // Like *b=temp; in case of using pointers

}

int main(){

    int var1=10, var2=20;

    cout << "Before the swap: var1=" << var1 << " var2=" << var2 << endl;

    swap( var1, var2);  // Like swap(&var1,&var2); in case of using pointers
    // When using pointers, running the next line prints the same
    cout << "After the swap: var1=" << var1 << " var2=" << var2 << endl;

    return 0;

}