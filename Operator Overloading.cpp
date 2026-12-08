#include <iostream>
using namespace std;

class Calculation{
    public:
    double value;

    // Addition Function Without Operator Overloading
    Calculation Addition(Calculation obj){
        Calculation temp;
        temp.value = value + obj.value;
        return temp;
    }

    // Addition Function With Operator Overloading
    Calculation operator+(Calculation obj){
        Calculation temp;
        temp.value = value + obj.value;
        return temp;
    }

};

int main(){
    Calculation a, b, c;
    a.value = 20;
    b.value = 10;

    // Calling Without Operator Overloading
    c = a.Addition(b);
    cout<<"Addition Result Without Operator Overloading = "<<c.value<<endl;

    // Calling With Operator Overloading
    c = a + b;
    cout<<"Addition Result With Operator Overloading = "<<c.value<<endl;

    return 0;
}
