#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
#include <vector>

using namespace std;

int main(){

    int arr[10];

    try{

        cout << arr[1.0] << endl;

    } catch (exception e){

        cout << "There was an error!" << endl;

    }

    return 0;
}