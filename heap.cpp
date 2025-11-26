// Max-Heap data structure in C++

#include <iostream>
#include <vector>
using namespace std;

class Heap{

    private:

        vector<int> heap;

    public:

        void heapSort(int arr[], int n) {
            heap.clear();
            for (int i = 0; i < n; i++){
                heap.push_back(arr[i]);
            }
            // Build max heap
            for (int i = n / 2 - 1; i >= 0; i--){
                heapify(i);
            }
            // Heap sort
            for (int i = n - 1; i >= 0; i--) {
                int temp = heap[i];
                heap[i] = heap[0];
                heap[0] = temp;
                // Heapify root element to get highest element at root again
                heapify(0);
            }
        }

        void heapify(int i){
            int size = heap.size();
            int largest = i;
            int l = 2 * i + 1;
            int r = 2 * i + 2;
            if (l < size && heap[l] > heap[largest]){
                largest = l;
            }
            if (r < size && heap[r] > heap[largest]){
                largest = r;
            }
            if (largest != i){
                int temp = heap[i];
                heap[i] = heap[largest];
                heap[largest] = temp;
                heapify(largest);
            }
        }

        void insert(int newNum){
            int size = heap.size();
            if (size == 0){
                heap.push_back(newNum);
            } else{
                heap.push_back(newNum);
                for (int i = size / 2 - 1; i >= 0; i--){
                    heapify(i);
                }
            }
        }

        void deleteNode(int num){
            int size = heap.size();
            int i;
            for (i = 0; i < size; i++){
                if (num == heap[i]){
                    break;
                }
            }
            int temp = heap[i];
            heap[i] = heap[size-1];
            heap[size-1] = temp;
            heap.pop_back();
            for (int i = size / 2 - 1; i >= 0; i--){
                heapify(i);
            }
        }

        int size(){
            return heap.size();
        }

        int peek(){
            return heap.at(0);
        }

        int pop(){
            int i = heap.at(0);
            deleteNode(i);
            return i;
        }

        void printArray(){
            for (int i = 0; i < heap.size(); ++i){
                cout << heap[i] << " ";
            }
            cout << "\n";
        }
};

int main(){
    Heap h;
    h.insert(3);
    h.insert(4);
    h.insert(9);
    h.insert(5);
    h.insert(2);
    cout << "Max-Heap array: ";
    h.printArray();
    cout << "After deleting an element: ";
    h.printArray();
}
