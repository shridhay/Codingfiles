public class Animal {
    public String name;
    public int age;

    // Parameterized Constructor
    public Animal (String name, int age){
        this.name = name;
        this.age = age;
    }

    // Default Constructor
    public Animal(){
//        this("", 0);
        this.name = "";
        this.age = 0;
    }

    // Copy Constructor
    public Animal (Animal d){
//        this(d.name, d.age);
        this.name = d.name;
        this.age = d.age;
    }

    //setter or mutator
    public void changeName(String name){
        this.name = name;
    }

    public void changeAge(int age){
        this.age = age;
    }

    public String getName(){
        return this.name;
    }

    public int getAge(){
        return this.age;
    }

    public void display(){
        System.out.println(this.age);
        System.out.println(this.name);
        return;
    }

    public void makeNoise(){
        System.out.println("Noise");
    }

    public static void main(String[] args) {

        Animal A = new Animal();

        boolean b = A instanceof Animal;

        System.out.println(b);

    }
}
