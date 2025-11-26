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
            // for (int i = n - 1; i >= 0; i--) {
            //     int temp = heap[i];
            //     heap[i] = heap[0];
            //     heap[0] = temp;
            //     // Heapify root element to get highest element at root again
            //     heapify(0);
            // }
            for (int i = 0; i < n; i++){
                arr[i] = pop();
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
            heap.push_back(newNum);
            if (size != 0){
                for (int i = size / 2 - 1; i >= 0; i--){
                    heapify(i);
                }
            }
        }

        void deleteNode(int num){
            int size = heap.size();
            int i = 0;
            while(i < size){
                if (num == heap[i]){
                    break;
                }
                i++;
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
            int elem = heap.at(0);
            int size = heap.size();
            int temp = heap[0];
            heap[0] = heap[size-1];
            heap[size-1] = temp;
            heap.pop_back();
            for (int i = size / 2 - 1; i >= 0; i--){
                heapify(i);
            }
            return elem;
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
    int arr[] = {0, 3, 45, 6, 34, 37, 59};
    int n = sizeof(arr)/sizeof(arr[0]);
    h.heapSort(arr, n);
    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
