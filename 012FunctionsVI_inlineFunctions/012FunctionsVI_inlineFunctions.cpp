#include <iostream>
using namespace std;

inline int add(int a, int b){

    return a + b;

}

int main(){

    int x=5, y=3;

    int result=add(x,y);

    cout << "The addition of " << x << " and " << y << " is: " << result << endl;
    
}