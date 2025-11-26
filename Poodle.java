public class Poodle extends Dog{
    public int hairlength;
    public Poodle(String name, int age, int hairlength){
        this.name = name;
        this.age = age;
        this.hairlength = hairlength;
    }

    public Poodle(Poodle Other){ this(Other.name, Other.age, Other.hairlength); }

    public Poodle(){
        this("", 0, 0);
    }

    public void woof(){
        System.out.println(this.name);
        super.makeNoise();
    }

    public void poodleBark(){
        System.out.println("squeak");
    }

    public static void main(String[] args) {

        Poodle molly = new Poodle("Molly", 5, 10);

    }
}
