public class recursionBasics {

    public static void main(String[] args) {
        System.out.println(fact(3));
    }

    public static int max(int[] arr){
        if (arr.length == 0) return -1;
        if (arr.length == 1) return arr[0];
        return helper(arr, 0, arr[0]);
    }
    public static int helper(int[] arr, int i, int m){
        if (i == arr.length){return m;}
        if (arr[i] > m) return helper(arr, i + 1, arr[i]);
        return helper(arr, i + 1, m);
    }
    public static int tri(int n){

        // Base Case
        if (n < 1){
            return 1;
        }

        // Recursive Case
        return tri(n - 1) + tri(n - 2) + tri(n - 3);


    }

    //3! = 3 * 2 * 1 = 6, 5! = 5 * 4 * 3 * 2 * 1 = 120
    public static int fact(int n){
//        int m = 1;
//        for(int i = 1; i <= n; i++){
//            m = m * i;
//        }
//        return m;

        if (n <= 1) return n;
        return n * fact(n-1);

    }
    public static int GCD(int n, int m){
        if (m == 0){
            return n;
        } else {
            return GCD(m, n % m);
        }
    }

    public static int fib(int n){

        //Base Case:
        if (n <= 2) return 1;

        //Recursive Case:
        return fib(n-1) + fib(n-2);

    }

    public static int sum(int n){

        if (n <= 1) return n;

        return n + sum(n-1);

    }

}
