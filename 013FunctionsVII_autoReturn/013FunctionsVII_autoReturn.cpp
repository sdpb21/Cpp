#include <iostream>
#include <map>
#include <string>
using namespace std;

// Function that returns an iterator to a specific element in a map
auto searchInMap(const map< string, int>& myMap, const string& key){
/*map<string,int>::const_iterator searchInMap(const map< string, int>& myMap, const string& key){
    // Above line works too because map<string,int>::const_iterator is used instead of auto */

    return myMap.find(key);

}

int main(){

    // Creating and filling a map
    map<string, int> myMap = {
        {"apple", 1},
        {"banana", 2},
        {"orange", 3}
    };

    // Look for an element in the map
    auto it = searchInMap( myMap, "banana");

    // Verify if the element was found and show his value
    if(it != myMap.end()){

        cout << "Found 'banana' with the value: " << it->second << endl;

    }else{

        cout << "'banana' wasn't found in the map." << endl;

    }

    return 0;

}