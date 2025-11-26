import java.util.Vector;
import java.util.ArrayList;
import java.util.Iterator;
import java.io.*;

public class iteratorBasics {

    public static void main(String[] args) {

        ArrayList<Integer> arr = new ArrayList<>(10);

        for (int i = 0; i < 10; i++){
            arr.add(i);
        }

        Iterator<Integer> it = arr.iterator();

        while (it.hasNext()){
            int i = it.next();
            if(i % 2 == 1){
                it.remove();
            }
        }

        System.out.println(arr);

//        while(it.hasNext()){
//
//            System.out.println(it.next());
//
//        }
//



//        while(it.hasNext()){
//            System.out.println(it.next());
//        }

    }

}
