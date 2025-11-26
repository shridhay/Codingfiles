#include <iostream>
#include <deque>

using namespace std;

int main(){

    deque<int> d;
    d.push_back(3);
    d.push_front(2);
    d.push_back(4);
    d.push_front(1);
    d.push_front(0);

    // cout << d.front() << endl;

    // cout << d.back() << endl;

    // while(!d.empty()){

    //     cout << d.front() << endl;

    //     d.pop_front();

    // }

    // while (!d.empty()){

    //     cout << d.back() << endl;

    //     d.pop_back();

    // }

    // int n = d.size();

    // for (int i = 0; i < n; i++){

    //     cout << d.at(i) << endl;

    // }

    d.pop_front();
    cout << d.front() << endl;

    d.pop_back();
    cout << d.back() << endl;

    d.pop_front();
    cout << d.front() << endl;

    d.pop_back();
    cout << d.back() << endl;

    d.pop_front();
    cout << d.front() << endl;

    // d.clear();

    return 0;
}