#include <iostream>

using namespace std;

void insertionSort(int arr[], int size){

    for(int step = 1; step < size; step++){

        int key = arr[step];

        int j = step - 1;

        while((key < arr[j]) && (j >= 0)){

            arr[j+1] = arr[j];
            --j;

        }

        arr[j+1] = key;

    }

}

int main(){

    int arr[] = {-45, 23, 0, 399, 37, 47, 23, 80};

    int n = sizeof(arr)/sizeof(arr[0]);

    insertionSort(arr, n);

}