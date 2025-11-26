#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <iterator>
#include <set>

using namespace std;

int main(){

    set<char> s = {'x', 'y', 'z'};
    s.insert('a');
    s.insert('b');
    s.insert('c');
    s.insert('d');
    s.insert('d');

    cout << s.size() << endl;

    for (char val: s){

        cout << val << endl;

    }

    s.erase('d');

    //Method #1

    char key = 'c';

    for (char val: s){

        if (val == key){

            cout << "Key is found" << endl;

        }

    }

    // Method #2

    auto it = s.find('j');

    if (it == s.end()){

        cout << "element not found" << endl;

    } else {

        cout << "element found" << endl;

    }

    // Method #3

    const bool b = s.find('j') != s.end();

}