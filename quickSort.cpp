#include <iostream>
#include <cmath>

using namespace std;

int partition(int arr[],int low,int high){
  
  int pivot=arr[high];
  //Index of smaller element and Indicate
  //the right position of pivot found so far
  int i=(low-1);
  
  for(int j=low;j<=high;j++)
  {
    //If current element is smaller than the pivot
    if(arr[j]<pivot)
    {
      //Increment index of smaller element
      i++;
      swap(arr[i],arr[j]);
    }
  }
  swap(arr[i+1],arr[high]);
  return (i+1);
}

// The Quicksort function Implement
           
void quickSort(int arr[],int low,int high) {
    
  // when low is less than high

  if(low < high) {

    // part is the partition return index of pivot
    
    int part = partition(arr,low,high);
    
    //Recursion Call
    //smaller element than pivot goes left and
    //higher element goes right
    quickSort(arr,low,part-1);
    quickSort(arr,part+1,high);

  }
}

int main(){

    int arr[] = {-45, 23, 0, 399, 37, 47, 23, 80};

    int n = sizeof(arr)/sizeof(arr[0]);

    selectionSort(arr, n);

}