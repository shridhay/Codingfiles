#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include <iterator>

using namespace std;


int main(){

    vector<int> v1 = {0, 1, 2, 3, 4, 5};

    vector<int> v2 = {6, 7, 8, 9, 10, 11};

    vector<int>::iterator it = v1.begin();

    advance(it, 3);

    cout << *it << endl;

    it++;

    cout << *it << endl;

    advance(it, -2);

    cout << *it << endl;

    it--;

    cout << *it << endl;


    for (it = v1.begin(); it < v1.end(); it++){

        int i = *it;

        *it = i * 2;

        cout << *it << endl;

    }

    vector<int>::iterator itr = v.begin();

    cout << *itr << endl;

    auto fptr = next(itr, 2);

    advance(itr, 3);

    auto bptr = prev(itr, 2);

    // return 0;

}


    
    // for (it = v.begin(); it < v.end(); it++){

    //     cout << *it << endl;

    // }


    // for (it = v.end() - 1; it >= v.begin(); it--){

    //     cout << *it << endl;

    // }

