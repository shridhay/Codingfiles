#pragma once
#ifndef ResizeArray_H
#define ResizeArray_H
using namespace std;

class ResizeArray{

public:

void append(string value);
string at(int index);
~ResizeArray();
ResizeArray();
int capacity;

private:

string word;
string *arr;
int numOfElements;
int arraySize;
int doubleSize;
int index;
void initialize(int from, string val);
void expand();

};


#endif