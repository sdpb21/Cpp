#include <iostream>
using namespace std;
// The next function has a parameter initialized with a default value
void showMessage(string msg, int times=1){  // The initialized parameter must always be the last
//void showMessage(int times=1, string msg){  // This throws an error
    for (short i = 0; i < times; i++)
    {
        cout << msg << endl;    // Prints the string in msg
    }
    
}

void createWindow(int width=800, int height=600, string title="My Window", bool fullScreen=false){
    
    cout << "Creating window: " << title << "\n"
         << "Width: " << width << "\n"
         << "Height: " << height << "\n"
         << "Full screen: " << (fullScreen ? "Yes" : "No") << "\n\n";

}

int main(){

    //showMessage("Hello");   // Prints Hello one time
    showMessage("Hi",7);    // Prints Hi seven times

    createWindow();         // Call the function with all default values

    createWindow(350,125);  // Call createWindow function with different values for width & height

    createWindow(900,750,"The Window"); // Changing 3 parameters from default values

    createWindow(950,800,"Main Window",true); // All default values changed

}