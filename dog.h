#pragma once
#ifndef DOG_H
#define DOG_H
#include "pet.h"
#include <string>

using namespace std;

class Dog : public Pet {

    public:
    
    Dog(){
        name = "";
        age = 0;
    }

    Dog(string name, int age){
        this->name = name;
        this->age = age;
    }

    Dog(Dog &other){
        this->name = other.name;
        this->age = other.age;
    }

    void sleep();
    void makeNoise();

};

// -> = *(whatever).

#endif