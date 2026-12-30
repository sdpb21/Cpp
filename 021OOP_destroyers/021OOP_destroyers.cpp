#include <iostream>
using namespace std;

class Person{
    
    int *age;

    public:     // In this case, constructor must be public, otherwise leads to an error :)

        Person(int a){
            
            age=new int (a);    /* Assigns a memory address on the heap, must be deleted with a
            destroyer to avoid memory leaks */
            cout << "Hello, I'm the constructor, I've been called." << endl;

        }
        // This is the best use for a class destroyer, to liberate memory from the heap
        ~Person(){

            delete age; // Delete from the heap to avoid memory leaks

            cout << "Person class destroyer called." << endl;

        }

};

class Rectangle{
    
    private:

        int width;

        int height;

        string name;

    public:

        Rectangle(string n){
            
            width=10;

            height=5;

            cout << "First constructor." << endl;

            name=n;

        }

        Rectangle(int dimension, string n){ /* To achieve constructors overload another constructor must
        be developed, different from the first, by adding a parameter for example */

            width=dimension;

            height=4;

            cout << "Second constructor." << endl;

            name=n;

        }

        Rectangle(int newWidth, int newHeight, string n){

            width=newWidth;

            height=newHeight;

            cout << "Third constructor." << endl;

            name=n;

        }

        ~Rectangle(){   // Definition of rectangle class destroyer

            cout << "Destroyer called for: " << name << endl; /* This line is useful to see how
            the destroyers from rectangle class objects are called, better said, hte order they're
            called, from last to first (last in first out: LIFO) */

        }

};

int main(){

    Person p1(18);

    Rectangle r1("r1");       // This Calls to the first constructor

    Rectangle r2(12, "r2");   // This Calls to the second constructor

    Rectangle r3(17,9, "r3"); // and this calls to the third constructor

    cout << "Line before return 0;" << endl;
    return 0;
    cout << "Line after return 0;" << endl;

}