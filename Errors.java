public class Errors {

    public static void main(String[] args) {

//        NullPointerException, ArithmeticException, ArrayIndexOutOfBoundsException, StackOverflowError

//        if (true) {
//            throw new Exception("message");
//        }

        boolean b = false;
        if (b){
            throw new ArithmeticException("you messed up");
        }

//        int[] arr = new int[4];
//        try {
//            System.out.println("Inside try block");
////            int i = 1/0;
//            int i = arr[4];
//        } catch (ArithmeticException e){
//            int i = 1/ 1;
//            System.out.println("Exception Caught in first catch block");
//        } catch (ArrayIndexOutOfBoundsException e){
//            int i = 1/ 1;
//            System.out.println("Exception Caught in second catch block");
//        } finally {
//            System.out.println("Inside finally");
//        }

//        int[] arr = new int[4];
//        try{
//            System.out.println("Inside try block");
//            int i = arr[4];
////            int i = 1/0;
//        } catch (Exception e){
//            int i = arr[3];
//            System.out.println("Exception Caught in catch block");
//        }

    }
}
