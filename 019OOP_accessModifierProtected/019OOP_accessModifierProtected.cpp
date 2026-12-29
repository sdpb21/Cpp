#include <iostream>
using namespace std;

class MyClass{
    
    //private:    // class that inherits can't access private properties or methods because of encapsulation
    protected:  // classes that inherits from MyClass will have access to protected members
        int age;

    public:

        void setAge(int value){

            if ( value<0 || value>100 ){

                cout << "Not possible age." << endl;

                age=0;

            }else age=value;
        }

        /*int getAge(){

            return age;

        }*/
};

class Derivative:public MyClass{    // Inheritance: Derivative class inherits from MyClass class
    
    public:
        
        int getAge(){

            return age;

        }
        
};

int main(){

    //MyClass object;
    Derivative object;

    object.setAge(35);

    cout << "The value of age is: " << object.getAge() << endl; /* Inherited class object can
    access to protected member. Members with private access modifier couldn't be accessed by
    inherited class object. */

    return 0;

}