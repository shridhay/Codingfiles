#include <iostream>
#include <string>
#include <cmath>
#include <vector>

using namespace std;

int add(int a, int b){
    a = 20;
    return a + b;
}

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int add(int &a, int &b){
    a = 20;
    return a + b;
}

// void zeroFirst(int arr[]){
//     arr[0] = 0;
//     return;
// }

int main(){

    // int i = 5;
    // int j = 10;

    // cout << add(i, j) << endl;

    // cout << i << endl;
    int i = 0, j = 1;

    swap(i, j);

    cout << i << " " << j << endl;

    // int arr[] = {1, 2, 3, 4};
    // int *lst = arr;
    // for(int i = 0; i < 4; i++){
    //     cout << arr[i] << " ";
    // }
    cout << endl;

}