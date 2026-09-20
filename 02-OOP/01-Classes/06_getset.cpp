#include<iostream>
using namespace std;

//Creaing a class
class hero {
    //Properties 
    private:
    int health = 77;

    public:
    char level;

    void printf(){
    cout << "Level is : " << level << endl;
    }

    // getter 
    int gethealth(){        // isse se health return krr degaa
        return health;
    } 

    char getlevel(){
        return level;
    }

    // setter
    void sethealth(int h){
        health = h;
    }

    void setlevel(char ch){
        level = ch;
    }
};

int main(){
    // Creating of object 
    hero ramesh;

    // setter ka use kar ke health set krr sakte. hai 
    ramesh.sethealth(70);   // 

    // Acessing a properties of hero ----> data members , can be acess using dot ( . ) operator
    cout << "Health is : " << ramesh.gethealth() << endl;

    // agar data member private mai ho or oose access karna ho toh getter setter ka use karenge
    cout << "Ramesh health is : " << ramesh.gethealth();

    // yee data memeber tabhi hi access kar payenge , jabhi data member public mai rahegaa agar private huaa toh woh idhar accesible nhi hogaa , woh sirf class mai accessible hogaa
    
    return 0;
}


