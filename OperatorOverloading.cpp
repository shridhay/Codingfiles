#include <iostream>
using namespace std;
class Complex {

private:
	int real, imag;

public:

	Complex(int r = 0, int i = 0){
		real = r;
		imag = i;
	}

	void display() { cout << real << " + " << imag << "i" << endl; }

	Complex operator + (Complex c2){
		return Complex(real + c2.real, imag + c2.imag);
	}

    Complex operator - (Complex c2){
		return Complex(real - c2.real, imag - c2.imag);
	}

    Complex operator *(Complex c2){
        return Complex(real*c2.real - imag*c2.imag, real*c2.imag + imag*c2.real);
    }

    Complex operator ~(){
        return Complex(real, -imag);
    }
    
    Complex operator !(){
        return Complex(imag, real);
    }

};


int main(){
	Complex c1(10, 5), c2(2, 4);
	Complex c3 = c1 + c2; 
    Complex c4 = c1 - c2;
    Complex c5 = c1 * c2;
    Complex c6 = ~c1;
    Complex c7 = !c1 + ~c2;
	c3.display();
    c4.display();
    c5.display();
    c6.display();
    c7.display();
	return 0;
}
