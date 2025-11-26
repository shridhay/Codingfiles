#include <iostream>
#include <queue>

using namespace std;

int main(){

    queue<int> q;
    q.push(0);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);

    cout << q.front() << endl;

    // q.pop();

    // cout << q.front() << endl;

    //  while (!q.empty()){

    //     cout << q.front() << endl;
    //     q.pop();

    // }

    int n = q.size();
    
    for(int i = 0; i < n; i++){

        cout << q.front() << endl;
        q.pop();

    }


    // cout << q.back() << endl;

    // cout << q.size() << endl;

    // q.pop();

    return 0;

}