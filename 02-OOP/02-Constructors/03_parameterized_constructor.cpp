#include<iostream>
using namespace std;

class hero {

    //Properties
    private:
    int health;     // data member health

    public:
    char level;     // Data member level

    // Parameterized constructor
    hero(int health){               // input parameter -----> health 
        cout << "This ---> " << this<< endl;
        this -> health = health;
        // jab this -> keyword ka use krke kisi variable ko call karte hai tab woh data member ko refer karta hai,
        // or jab ooske  barabar means = ka use karke use karte hai tab woh iss parameterized function ko refer karta hai
    }

    hero(int health , char level){
        this -> health = health;
        this -> level = level;
    }
};

int main(){

    // Object created statically
    hero ramesh(10);
    cout << "Address of Ramesh " << &ramesh << endl;
    // ramesh.gethealth();

    // object created Dynamically 
    hero *h = new hero(11);

    // calling health and level function together
    hero temp (22, 'b');

    return 0;
}