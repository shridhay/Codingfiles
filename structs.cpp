#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
#include <vector>

using namespace std;

struct car{
    int age;
    string make;
    string model;
    int mpg;
    int miles;
};

int main(){

    car myCar;
    myCar.age = 5;
    myCar.make = "Ford";
    myCar.model = "Mustang";
    myCar.mpg = 30;
    myCar.miles = 100000;

    car myCar2;
    myCar2.age = 15;
    myCar2.make = "Honda";
    myCar2.model = "Odessy";

    cout << myCar.age << endl;

    return 0;

}