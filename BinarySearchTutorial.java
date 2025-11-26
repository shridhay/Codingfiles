public class BinarySearchTutorial {

    public static void main(String[] args) {

        int arr[] = {0, 1, 2, 3, 4, 5};
        int n = arr.length;
        int target = 3;
        System.out.println(binarySearch(arr, target));

    }
    static int binarySearch(int arr[], int target){
        int low = 0;
        int high = arr.length - 1;
        int mid = -1;
        while (low <= high){
            mid = low + (high - low) / 2;
            if (arr[mid] == target){
                return mid;
            } else if (arr[mid] < target){
                low = mid + 1;
            } else if (arr[mid] > target){
                high = mid - 1;
            }
        }
        return -1;
    }

}
