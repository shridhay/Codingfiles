#pragma once
#ifndef PET_H
#define PET_H

#include <string>
using namespace std;

class Pet{

    public: 

    // Default Constructor
    Pet(){
        name = "";
        age = 0;
    }

    // Parameterized Constructor
    Pet(string name, int age){
        (*this).name = name;
        (*this).age = age;
    }

    // Copy Constructor 
    Pet(Pet &other){
        this->name = other.name;
        this->age = other.age;
    }

    void eat();
    void sleep();
    void makeNoise();

    private:

    protected:
    string name;
    int age;
    
};

#endif