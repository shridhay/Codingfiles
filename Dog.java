public class Dog extends Animal{
    public String toy;
    public Dog(){
        super("", 0);
//        this("", 0);
//        this.name = "";
//        this.age = 0;
    }
    public Dog (String name, int age){
        super(name, age);
//        this.name = name;
//        this.age = age;
    }

    public Dog (Dog d){
        super(d.name, d.age);
//        this(d.name, d.age);
//        this.name = d.name;
//        this.age = d.age;
    }
    @Override
    public void makeNoise(){
        System.out.println("bark bark");
    }
    public void oldMakeNoise(){
        super.makeNoise();
    }

    public static void main(String[] args) {

        Dog Molly = new Dog();
        Molly.makeNoise();
        Molly.oldMakeNoise();

    }

}


















//
//
//

