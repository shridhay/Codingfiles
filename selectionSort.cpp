#include <iostream>
#include <cmath>

using namespace std;

void selectionSort(int arr[], int size){

    for(int step = 0; step < size; step++){

        int mini = step;

        for (int i = step + 1; i < size; i++){

            if (arr[i] < arr[mini]){

                mini = i;

            }

        }

        int temp = arr[step];
        arr[step] = arr[mini];
        arr[mini] = arr[step];

    }

}

int main(){

    int arr[] = {-45, 23, 0, 399, 37, 47, 23, 80};

    int n = sizeof(arr)/sizeof(arr[0]);

    selectionSort(arr, n);

}