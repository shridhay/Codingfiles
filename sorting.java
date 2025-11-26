import java.util.Arrays;

public class sorting {

    public static void main(String[] args) {
        int[] arr = {-1, 5, 10 , 37 , 89, 37, 1337, -56, 78};
        int n = arr.length;
        mergeSort(arr, 0, n-1);
        System.out.println(Arrays.toString(arr));
    }

    static void bubbleSort(int arr[]){
        int size = arr.length;
        for (int step = 0; step < size - 1; step++){
            for (int i = 0; i < size - step - 1; i++){
                if (arr[i] > arr[i+1]){
                    int temp = arr[i];
                    arr[i] = arr[i+1];
                    arr[i+1] = temp;
                }
            }
        }
    }

    // Merge two subarrays L and M into arr
    static void merge(int arr[], int p, int q, int r) {

        // Create L ← A[p..q] and R ← A[q+1..r]
        int n1 = q - p + 1;
        int n2 = r - q;

        // Create 2 new arrays with new memory
        int L[] = new int[n1];
        int R[] = new int[n2];

        for (int i = 0; i < n1; i++)
            L[i] = arr[p + i];
        for (int j = 0; j < n2; j++)
            R[j] = arr[q + 1 + j];

        // Maintain current index of sub-arrays and main array
        int i, j, k;
        i = 0;
        j = 0;
        k = p;

        // Until we reach either end of either L or M, pick larger among
        // elements L and M and place them in the correct position at A[p..r]
        while (i < n1 && j < n2) {
            if (L[i] <= R[j]) {
                arr[k] = L[i];
                i++;
            } else {
                arr[k] = R[j];
                j++;
            }
            k++;
        }

        // When we run out of elements in either L or M,
        // pick up the remaining elements and put in A[p..r]
        while (i < n1) {
            arr[k] = L[i];
            i++;
            k++;
        }

        while (j < n2) {
            arr[k] = R[j];
            j++;
            k++;
        }
    }

    // Divide the array into two subarrays, sort them and merge them
    static void mergeSort(int arr[], int l, int r) {
        if (l < r) {
            int mid = (l + r) / 2;
            mergeSort(arr, l, mid);
            mergeSort(arr, mid + 1, r);
            merge(arr, l, mid, r);
        }
    }

    static void selectionSort(int[] arr){
        int size = arr.length;
        for (int step = 0; step < size; step++){
            int min_idx = step;
            for(int i = step + 1; i < size; i++){
                if (arr[i] < arr[min_idx]){
                    min_idx = i;
                }
            }
            int temp = arr[step];
            arr[step] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
    static void insertionSort(int arr[]) {
        int size = arr.length;
        for (int step = 1; step < size; step++) {
            int key = arr[step];
            int j = step - 1;
            while (j >= 0 && key < arr[j]) {
                arr[j + 1] = arr[j];
                --j;
            }
            arr[j + 1] = key;
        }
    }

}
