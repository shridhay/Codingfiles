import java.util.Stack;

public class stack {

    public static void main(String[] args) {

        Stack<Integer> nums = new Stack<>();

        nums.push(1);
        nums.push(2);
        nums.push(3);

//        int i = nums.search(2);

//        System.out.println(i);

        while(!nums.empty()){

            System.out.println(nums.peek());
            nums.pop();

        }

    }

}
