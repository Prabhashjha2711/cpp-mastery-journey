#include<iostream>
using namespace std;

class hero {

    // CONSTRUCTOR
    hero() {
        cout << "Constructor called" << endl;
    }

};

int main(){
     
    //Object Created Statically
    hero ramesh;
            // yhaa "hero ramesh" call hone par ek default constructor called hota hai ramesh.hero() --> hero namak class mai hero() function called hoga

    //Dynamically Object Created is Created 
    hero *h = new hero;

    
    return 0;
}