#include<iostream>
using namespace std;

// Create a class
class hero {
    //Declaring Data members
    private:
    int health;
    char level;

    //defining class hero
    public:
    hero(){
        // initializing wih garbage values
        health = 0;
        level = ' ';
    }

    //getter setter function (kyu ki data members private hai or hamme osse object mai use karna hai )
    int gethealth(){
        return health;
    }
    char getlevel(){
        return level;
    }

    void sethealth(int h){
        health = h;
    } 
    void setlevel(char l){
        level = l;
    }

    //creating print function taaki jo ham chahe woh print kara lee
    void print(){
        cout << "Health: " << this->health << " | Level: " << this->level << endl;
    }
    

    //DESTRUCTOR FUNCTION
    ~hero(){
        cout << "Destructor function called" << endl;
    }
};

int main(){
    // // creating object
    // hero h1;
    
    // h1.sethealth(70);
    // h1.setlevel('c');
    
    // cout <<"H1 details: ";
    // h1.print();
    
    // hero h2;

    // // copy assignement operator 
    // // h1 = h2;  iska matlab h2 ka sara data h1 mai chala gyaa
    // h2 = h1;    // iska matlab h1 ka data h2 mai copy huaa 

    // cout<<" Printing after copy assignment operator " << endl;
    // h2.print();

    // Dynamic function called
    //static
    hero a ;        // static allocation ke case mai destructor by default call ho jaata hai 

    // dynamic
    hero *b = new hero();
    delete b;       // dynamic allocation ke case mai manually destructor call karna padta hai 

    return 0;
}