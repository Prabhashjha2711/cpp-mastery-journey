#include<iostream>
using namespace std;

/* 
    GYAAN KI BAAT
    --> agar koi function parent class as well as child class dono mai present hai,
        { CONDITION:- function name should be same, bhale hi function ke andar kuch bhii ho }
    --> aise case mai ham oose compile time yaa run time pe call kr sakte hai, 
        { using a virtual keyword }
    --> virtual keyword use karne se compiler ko samajh jaata hai ki, iss function ko compile time 
        pe run nhi karna hai, oos function ko run time ke bharose chodd diyaa jaata hai
    --> run time par decide hota hai ki parent class ka function ko run karana hai yaa child class kaa??
    --> aise case mai jiska object create kp hokar meo
*/

// Creating a parent class
class animal{
    public:
    // void speak(){
    //     cout << "Hu Hu " << endl;
    // }

    // using virtual keyword in the program
    virtual void speak(){       // yee sirf run time par hi decide karega,ki isse call karna hai yaa niche child class waale ko
        cout << "Hu Hu " << endl;
    }

};

// Creating a child class
class dog:public animal{
    
    public:
    void speak(){
        cout << "Bark ";
    }

    void temp(){
        cout << "Check karte hai" << endl;
    }
};

class cat : public animal{
    public:
    void speak(){
        cout << "Meow-Meow" << endl;
    }
};

int main(){
    
    animal* p;          // p pointer pointing to animal 
    // p = new cat();      // iska matlab cat ka ek object create karo or p ke andar store kara doo
    // p -> speak();
 
    animal* q;
    q = new cat();
    q -> speak();

    return 0;
}

// yhaa hamne new keyword ka use kiya hai toh memory allocation heap mai hoga woh bhi run time mai hoga
/* 
p pointing to speak function yee compile time mai hi decide ho jayega ki speak() ko call karna hai,
or p animal ko point kar rha hai, yaani animal ke speak() ko call karebga
*/ 
