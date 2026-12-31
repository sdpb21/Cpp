#include <iostream>
#include <chrono>   // Include chrono library
using namespace std;

class Person{

    private:
        string name;
        int age;
    
    public:

        /*Person(string nm, int ag){

            name=nm;
            age=ag;
            cout << "Constructor called." << endl;

        }*/ // With this constructor the for loop execution time was 0.526118 seconds

        Person(string nm, int ag):name(nm),  age(ag){   // Constructor initialization list: more
        // efficient
            cout << "Constructor Called." << endl;

        }   // With this constructor the for loop execution time was 0.380034 seconds, obviously faster
        /* Repeating the whole program execution leads to differents for loop execution times, I guess
        it's not a really good way to measure the lapse. */

        void showData() const {

            cout << "Name: " << name << ", Age: " << age << endl;

        }

};

int main(){

    auto start=chrono::high_resolution_clock::now();    // Returns the time right now

    for (int i=0; i<10000; i++) Person p1("Charles", 30); /* This loop takes a really big amount
    of time to execute completely, it's just to see the difference in time executing between the
    instruction with the conventional constructor and with the constructor with the initialization
    list. */

    auto end=chrono::high_resolution_clock::now();      // Time after for loop ends

    chrono::duration<double> lapse=end - start;         /* Time that takes to the for loop to
    complete it's execution */

    cout << "Execution time: " << lapse.count() << " seconds." << endl;

    //p1.showData();

    return 0;

}