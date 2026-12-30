#include <iostream>
using namespace std;

class Person{
    
    public:     // In this case, constructor must be public, otherwise leads to an error :)

        Person(){
            
            cout << "Hello, I'm the constructor, I've been called." << endl;

        }

};

class Rectangle{
    
    private:

        int width;

        int height;

    public:

        Rectangle(){
            
            width=10;

            height=5;

            cout << "First constructor." << endl;

        }

        Rectangle(int dimmension){ /* To achieve constructors overload another constructor must
        be developed, different from the first, by adding a parameter for example */

            width=dimmension;

            height=4;

            cout << "Second constructor." << endl;

        }

        Rectangle(int newWidth, int newHeight){

            width=newWidth;

            height=newHeight;

            cout << "Third constructor." << endl;

        }

};

int main(){

    Person p1;

    Rectangle r1;       // This Calls to the first constructor

    Rectangle r2(12);   // This Calls to the second constructor

    Rectangle r3(17,9); // and this calls to the third constructor

    return 0;

}