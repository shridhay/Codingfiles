public class ComplexNumber {
    public double real;
    public double complex;
    public double magnitude;

    //Parameterized Constructor
    public ComplexNumber(double real, double complex, double magnitude){
        this.real = real;
        this.complex = complex;
        this.magnitude = calculateMagnitude();
    }

    //Default Constructor
    public ComplexNumber(){
//        real = 0;
//        complex = 0;
//        magnitude = 0.0;
        this(0, 0, 0.0);
    }

    //Copy Constructor
    public ComplexNumber(ComplexNumber c){
//        real = c.real;
//        complex = c.complex;
//        magnitude = c.magnitude;
        this(c.real, c.complex, c.magnitude);
    }

    public double getReal(){return real;}
    public double getComplex(){return complex;}
    public void setComplex(double complex){this.complex = complex;}
    public double calculateMagnitude(){
        return Math.sqrt((real*real) + (complex*complex));
    }

    public void setReal(double real){
        this.real = real;
        this.magnitude = calculateMagnitude();
    }

    public void add(ComplexNumber c){
        this.real += c.real;
        this.complex += c.complex;
        this.magnitude = calculateMagnitude();
    }
    public void subtract(ComplexNumber c){
       this.real -= c.real;
       this.complex -= c.complex;
       this.magnitude = calculateMagnitude();
    }

    public void display(){
        System.out.println("Real Component: " + real);
        System.out.println("Complex Component: " + complex);
        System.out.println();
        return;
    }

    public static void main(String[] args) {

        ComplexNumber c1 = new ComplexNumber(1, 1, 0);
        ComplexNumber c2 = new ComplexNumber(2, 2, 0);
        c1.display();
        c2.display();
        c1.subtract(c2);
        c1.display();

        boolean b = c1 instanceof ComplexNumber;
        System.out.println(b);

    }

}













//
//    double real, complex;
//
//    public ComplexNumber(double real, double complex){
//
//        this.real = real;
//        this.complex = complex;
//
//    }
//

//
//    public void display()
//    {
//        System.out.println(this.real);
//        System.out.println(this.complex);
//    }

//        ComplexNumber c1 = new ComplexNumber(1, 2);
//        ComplexNumber c2 = new ComplexNumber(1, 1);
//        c1.add(c2);
//        c1.display();
