#include <iostream>
#include <cmath>

using namespace std;

// perform bubble sort
void bubbleSort(int arr[], int size) {

  // loop to access each array element
  for (int step = 0; step < size - 1; step++) {
      
    // loop to compare array elements
    for (int i = 0; i < size - step - 1; i++) {

      // compare two adjacent elements
      // change > to < to sort in descending order
      if (arr[i] > arr[i + 1]) {

        // swapping elements if elements
        // are not in the intended order
        int temp = arr[i];
        arr[i] = arr[i + 1];
        arr[i + 1] = temp;

      }

    }

  }

}

int main(){

    int arr[] = {-45, 23, 0, 399, 37, 47, 23, 80};

    int n = sizeof(arr)/sizeof(arr[0]);

    bubbleSort(arr, n);

    for (int i = 0; i < n; i++){

      cout << arr[i] << endl;

    }

  // int n = 10;
  // int m = 10;
  // cout << "n before: "<< n << endl;
  // cout << "m before: "<< m << endl;
  // int j = n++;
  // int k = ++m;
  // cout << "n after: " << n << endl;
  // cout << "m after: " << m << endl;
  // cout << "j after: " << j << endl;
  // cout << "k after: " << k << endl;

}
