#include <iostream>
using namespace std;

class Car{

    // Properties
    string model;
    int engine_displacement;
    int power;
    string color;
    //public: // All properties must be private because of encapsulation and access to them via seeter and getters
    double price;

    // Methods
    public:

    void setPrice(double p){    // Access method setPrice

        if ( p<0 ) price=(-p);  // encapsulation
        else price=p;

    }

    double getPrice(){

        return price;           // encapsulation

    }

    void starting(){

        cout << "The car is starting." << endl;

    }

    void accelerate(){

        cout << "The car is accelerating." << endl;

    }

    private:

    void brake(){

        cout << "The car is braking." << endl;

    }

    void turn(){

        cout << "The car is turning." << endl;

    }

    bool ongoing(){

        return true;

    }

};

int main(){

    Car mary_Car;

    Car john_Car;

    john_Car.starting();

    //john_Car.brake();   // This leads to an error because the method is private

    //john_Car.price=27000;

    //john_Car.setPrice(37000);   // Accessing to an encapsulated value (setting)

    //cout << "The car price is: " << john_Car.getPrice() << endl;    // getting an encapsulated value

    // Creating pointers to objects

    Car *ptrMary_Car=&mary_Car; // pointer to mary_Car object

    Car *ptrJohn_Car=&john_Car; // pointer to john_Car object

    // Using pointers to access to methods from john_Car object

    ptrJohn_Car->setPrice(37000);

    cout << "The car price is: " << ptrJohn_Car->getPrice() << endl;

    // Using pointers to access to methods from mary_Car object

    ptrMary_Car->accelerate();

    return 0;

}