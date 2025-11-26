import java.util.ArrayList;
class Heap {
    ArrayList<Integer> heap = new ArrayList<Integer>();
    public void heapSort(int arr[]) {
        int n = arr.length;
        for (int i = 0; i < n; i++) {
            insert(arr[i]);
        }
        // Build max heap
        for (int i = n / 2 - 1; i >= 0; i--) {
            heapify(i);
        }
        // Heap sort
        for (int i = n - 1; i >= 0; i--) {
            int temp = heap.get(i);
            heap.set(i, heap.get(0));
            heap.set(0, temp);

            // Heapify root element
            heapify(0);
        }
    }
    void heapify(int i) {
        int size = heap.size();
        int largest = i;
        int l = 2 * i + 1;
        int r = 2 * i + 2;
        if (l < size && heap.get(l) > heap.get(largest)) {
            largest = l;
        }
        if (r < size && heap.get(r) > heap.get(largest)) {
            largest = r;
        }
        if (largest != i) {
            int temp = heap.get(i);
            heap.set(i, heap.get(largest));
            heap.set(largest, temp);
            heapify(largest);
        }
    }
    void insert(int newNum) {
        int size = heap.size();
        heap.add(newNum);
        if (size != 0) {
            for (int i = size / 2 - 1; i >= 0; i--) {
                heapify(i);
            }
        }
    }
    void deleteNode(int num) {
        int size = heap.size();
        int i;
        for (i = 0; i < size; i++) {
            if (num == heap.get(i)) {
                break;
            }
        }
        int temp = heap.get(i);
        heap.set(i, heap.get(size-1));
        heap.set(size-1, temp);
        heap.remove(size-1);
        for (int j = size / 2 - 1; j >= 0; j--) {
            heapify(j);
        }
    }
    int size(){
        return heap.size();
    }
    void printHeap() {
        for (Integer i : heap){
            System.out.print(i + " ");
        }
        System.out.println();
    }
    int peek(){
        return heap.get(0);
    }
    public static void main(String args[]) {

        Heap h = new Heap();

        h.printHeap();

        int arr[] = {3, 4, 9, 5, 2};

        h.heapSort(arr);

        h.printHeap();

        System.out.println();

        int n = h.size();

        for (int i = 0; i < n; i++){

            arr[n-i-1] = h.peek();
            h.deleteNode(arr[n-i-1]);

        }

        for(int i : arr){

            System.out.print(i);
            System.out.print(" ");

        }

    }
}

