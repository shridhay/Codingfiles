public class Car {

    public int mpg;
    public int age;
    public long miles;
    public String make;
    public String model;
    public Car(){
        this(0, 0, 0, "", "");
//        mpg = 0;
//        age = 0;
//        miles = 0;
//        make = "";
//        model = "";
    }
    public Car (int mpg, int age, long miles, String make, String model){
        this.mpg = mpg;
        this.age = age;
        this.miles = miles;
        this.make = make;
        this.model = model;
    }

    public Car (Car c){
        this(c.mpg, c.age, c.miles, c.make, c.model);
    }

    public void increment(){
        miles++;
    }

    public void makeNoise(){
        System.out.println("beep beep");
    }

    public static void main(String[] args) {

    }

}
