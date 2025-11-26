#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
#include "ResizeArray.h"

using namespace std;

void ResizeArray::initialize (int from, string val = ""){

  for (int i = from; i < capacity; i++){

    arr[i] = val;
    
  }

}

void ResizeArray::expand(){
  
  int doubleSize = capacity * 2;

  string *tempArr = new string[doubleSize];

  for (int i = 0; i < numOfElements; i++){

    tempArr[i] = arr[i];

  }

  delete[] arr;

  arr = tempArr;

  initialize(numOfElements);
  
}

ResizeArray::ResizeArray(){

  capacity = 8;
  numOfElements = 0;
  arr = new string[capacity];

}

ResizeArray::~ResizeArray(){
  
  delete[] arr;
  arr = nullptr;
  
}

void ResizeArray::append(string value){

  if (numOfElements >= capacity){

      expand();

  }

  arr[numOfElements] = value;

  numOfElements++;
  
}

string ResizeArray::at (int index){

  if (index < 0 || index >= numOfElements){

    throw ("Out of bounds exception!");

  }

  return arr[index];
}

int main(){

  ResizeArray arr;

  for(int i = 0; i < arr.capacity; i++){

    string tempelement = "";

    arr.append(tempelement);

  }

  for (int i = 0; i < arr.capacity; i++){

    cout << arr.at(i) << endl;

  }

  return 0;
}