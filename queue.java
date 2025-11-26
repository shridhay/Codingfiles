import java.util.Queue;
import java.util.LinkedList;

public class queue {

    public static void main(String[] args) {

        Queue<String> nums = new LinkedList<>();

        nums.offer("I");
        nums.offer("Love");
        nums.offer("My");
        nums.offer("Mom");

        while(!nums.isEmpty()){

            System.out.println(nums.poll());

        }

//        int removedValue = nums.poll();
//        System.out.println(removedValue);
//
//        int topOfQueue = nums.peek();
//        System.out.println(topOfQueue);





//


    }

}
