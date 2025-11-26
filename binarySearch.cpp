#include <iostream>
#include <string>
#include <cmath>
#include <iterator>
#include <unordered_map>
#include <cmath>

using namespace std;

int search(char arr[], int n, char target){

    double low = 0;
    double high = n - 1;
    int mid = 0;

    while (low <= high){

        mid = (int)(low + floor((high - low)/2));

        if (arr[mid] == target) return mid;

        if (arr[mid] > target){

            high = mid - 1;

        } else {

            low = mid + 1;

        }

    }

    return -1;

}

int main(){

    int arr[] = {0, 1, 2, 3, 4, 5, 6, 7, 8};

    int n = sizeof(arr)/sizeof(arr[0]);

    int target = 8;

    // cout << search(arr, n, target) << endl;

    cout << (int)(target) << endl;

}
