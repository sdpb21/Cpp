#include <iostream>
#include <utility>      // We need to include this to make possible to use std::move
using namespace std;

void function1(int &x){ // x is an L-value

    x+=5;

}

void function2(int &&x){ // x is an R-value

    x+=5;

}

string function3(string &&z){   // &&z is an R-value (&z is an L-value)

    z+=" added text";   // L-value

    return z;   // return an L-value

}

string function4(string &&z){   // &&z is an R-value (&z is an L-value)

    z+=" added text";   // L-value

    return move(z);   // return an R-value

}

int main(){

    int z=15;   // z is an L-value and 15 is an R-value

    function1(z);

    cout << "The z value is: " << z << endl;    // This will print 20

    //function2(z);   // This leads to and error because the parameter must be an R-value
    function2(move(z)); /* move(z) make the conversion of z from L-value to R-value, because
    function2 needs an R-value parameter, this leads to no errors. */
    cout << "The z value is: " << z << endl;    // This will print 25

    string s1="Hi guys";

    string s2=s1;   // This is like Ctrl+C, Ctrl+V (copy and paste)

    cout << "s1 string is: " << s1 << endl; // This will print "s1 string is: Hi guys"

    cout << "s2 string is: " << s2 << endl; // This will print "s2 string is: Hi guys"

    s2=move(s1);    // s1 becomes an R-value, it's like Ctrl-X, Ctrl-V (cut and paste)

    cout << "s1 string is: " << s1 << endl; // This will print "s1 string is: "

    cout << "s2 string is: " << s2 << endl; // This will print "s2 string is: Hi guys"

    s1="Hello guys";

    s2=function3(move(s1)); /* make the s1 convertion to R-value and pass it as a parameter to
                            function3 */
    cout << "s1 string is: " << s1 << endl; // This will print "s1 string is: Hello guys added text"

    cout << "s2 string is: " << s2 << endl; // This will print "s2 string is: Hello guys added text"

    s1="Hello guys";

    s2=function4(move(s1)); /* make the s1 convertion to R-value and pass it as a parameter to
                            function4 */
    cout << "s1 string is: " << s1 << endl; // This will print "s1 string is: "

    cout << "s2 string is: " << s2 << endl; // This will print "s2 string is: Hello guys added text"

    return 0;

}