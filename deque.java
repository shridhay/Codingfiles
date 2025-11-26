import java.util.Deque;
import java.util.ArrayDeque;

public class deque {

    public static void main(String[] args) {

        Deque<Integer> nums = new ArrayDeque<>();
        nums.offerFirst(1);
        nums.offerLast(2);
        nums.offerLast(3);
        System.out.println(nums.peekFirst());
        System.out.println(nums.peekLast());
        nums.pollFirst();
        nums.pollLast();

    }

}
