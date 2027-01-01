#include <iostream>
using namespace std;

class BankAccount{

    public:
        string customer;
        double balance;
    
    //BankAccount(string cus): customer(cus), balance(0.0){
    BankAccount(string cus): BankAccount(cus, 0.0){ /* To make a constructors delegation we call
    the constructor after the colon with the desired parameters. This is useful in cases like this
    when the constructors execute the same lines, this saves lines in the source code and program
    memory. :) */

        //cout << "Account created for " << customer << " with a balance of " << balance << endl;

    }

    BankAccount(string cus, double bal): customer(cus), balance(bal){

        cout << "Account created for " << customer << " with a balance of " << balance << endl;
        
    }

    /*BankAccount(string cus, double bal=0.0): customer(cus), balance(bal){ /* This is another option
    it's called optional parameters and the results are the same that we get with the constructors
    delegation

        cout << "Account created for " << customer << " with a balance of " << balance << endl;
        
    }*/

};

int main(){

    BankAccount account1("Mary");

    BankAccount account2("Peter", 1750.25);

    return 0;

}