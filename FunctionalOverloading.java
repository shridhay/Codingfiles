public class FunctionalOverloading {

    public static void main(String[] args) {



    }
    public static int add(int a){
        return a + 0 ;
    }

    public static int add(char a, char b){
        return (int)(a + b);
    }

    public static int add(int a, int b){
        return a + b;
    }

    public static int add(double a, double b){
        return (int) (a + b);
    }

    public static int add(float a, float b){
        return (int)(a + b);
    }

    public static int add(int a, double b){
        return a + (int)(b);
    }


}
