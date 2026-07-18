#include <iostream>
#include <string>
using namespace std;

// Car class definition

class Car{

    // Property car model
    private:
        string model;

    // Constructor that initializes the car model
    public:
    Car(string mod):model(mod){}

    // Method to get the car model
    string getModel() const{

        return model;

    }
};

// Function to create a new car and returns a pointer at him
Car* createCar(string modl){

    Car* newCar = new Car(modl);

    return newCar;

}
int main(){

    // Creating a car by calling to createCar function
    Car* myCar = createCar("Mazda MX5");

    // Access to the car model by his pointer and prints it
    cout << "Car's model: " << myCar->getModel() << endl;

    // It's important to free the memory after using it
    delete myCar;
    
}