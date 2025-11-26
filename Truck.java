public class Truck extends Car{
    public Truck(){
        super(0, 0, 0, "", "");
    }
    public Truck(int mpg, int age, long miles, String make, String model){
        super(mpg, age, miles, make, model);
    }
    public Truck(Truck t){
        super(t.mpg, t.age, t.miles, t.make, t.model);
    }
    public void increment() {
        super.increment();
    }

    @Override
    public void makeNoise() {
        System.out.println("Zoom Zoom");
    }
}
