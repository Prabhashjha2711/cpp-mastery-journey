
#include<iostream>
using namespace std;

//Creaing a class
class hero {
    //Properties 
    public:
    char name[100];
    int health;

    public:
    char level;
    
    // cout << "Level is : " << level << endl;     // yhaa bhi directly accesible nhi hoga isse kisi function mai daalna hogaa

    void printf(){
    cout << "Level is : " << level << endl;
    }
};

int main(){
    // Creating of object
    hero ramesh;

    //data member ke value ko bhii set kiyaa jaa sakta hai , agar nhi kiyee toh garbage value aa jayega...
    ramesh.health = 70;

    cout << "size : " << sizeof(ramesh) << endl;

    // Acessing a properties of hero ----> data members , can be acess using dot ( . ) operator
    cout << "Health is : " << ramesh.health << endl;
    // cout << "Level is : " << ramesh.level << endl;

    // yee data memeber tabhi hi access kar payenge , jabhi data member public mai rahegaa agar private huaa toh woh idhar accesible nhi hogaa , woh sirf class mai accessible hogaa
    
    return 0;
}


