

// STATIC AND DYNAMIC ALLOCATION

#include<iostream>
using namespace std;

//Creaing a class
class hero {
    //Properties 

    public:
    int health = 77;

    char level;

    void printf(){
    cout << "Level is : " << level << endl;
    }
};

/* STATIC ALLOCATION:- jaise abb tak karte aaye hai , ek variable maii store karna , 
oosi prakar DYNAMIC ALLOCATION mai ham pointer varible bana krr osmai addresses ko store karenge */

int main(){
    // Creating of object / STATIC allocation
    hero a;
    cout << "Level is : " << a.level << endl;
    cout << "Health is : " << a.health << endl;


    //dynamic allocation
    hero *b = new hero;
    cout << "Level is : " << (*b).level << endl;
    cout << "Health is : " << (*b).health << endl;

    cout << "Level is : " << b->level << endl;
    cout << "Health is : " << b->health << endl;
    
    return 0;
}


