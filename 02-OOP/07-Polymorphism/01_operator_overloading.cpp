#include<iostream>
using namespace std;

class Complex{
    int real,img;       // Private data member
    
    public:             // complex No = a + ib ke form mai hota hai,toh hamme yhaa a and b ko store karana padega
    Complex(int real, int img){
        this -> real = real;
        this -> img = img;
    }

    // Printing a complex no
    void display(){
        cout << real << " +i" << img << endl;
    }

    Complex(){
        // created a default consturctor, Kyu ki yhaa hamne complex ko initiaize kar diyaa hai 
    }

    // USING OPRATOR AS A FUNCTION  :- user defined data types ke function ke working model banaane ke liye
    /*
        Function Syntax
        function name   :-  +
        Function kya hai?? :- operator (used as prefix of function name)
        Return data type :- Complex 
    */
  //Return data types | function type | function name | function body  
    Complex operator +(Complex &c){     // Passing a reference variable c
        Complex ans;
        ans.real = real + c.img;    // real or c ke img part ko likho
        ans.img = img + c.img;      // img or c ke img part ko likho
        return ans;
    }
};

int main(){
    // Operator Overloading
    Complex c1(3,4);    // created first object
    Complex c2(4,6);    // created second object

    Complex c3 = c1 + c2;
    c3.display();


    return 0;
}