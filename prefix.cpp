#include <iostream>
#include <cmath>

using namespace std;

class Count {

    public:

    int value;

    Count(){

        value = 0;

    }

    void operator --(){

        value -= 1;

    }

    void operator --(int){

        value -= 1;

    }

    //prefix operator overload

    void operator ++(){

        value += 1;

    }

    //postfix operator overload

    void operator ++(int){

        value += 1;

    }

    void display(){

        cout << "Value: " << value << endl;

    }

};

int main(){

    Count counter;

    // counter.display();

    // ++counter;

    // counter.display();

    counter++;

    counter.display();

    int i = 0;
    i++;

    return 0;

}
