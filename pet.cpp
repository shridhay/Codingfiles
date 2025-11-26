#include <iostream>
#include <string>
#include <cmath>
#include <vector>
#include "dog.h"
#include "pet.h"

using namespace std;

void Pet::eat(){cout << "chomp" << endl;}
void Pet::sleep(){ cout << "zzz" << endl;}
void Pet::makeNoise(){cout << "noise" << endl;}
void Dog::makeNoise(){
    Pet::makeNoise();
    cout << "woof woof" << endl;
}

int main(){

    return 0;
}

    