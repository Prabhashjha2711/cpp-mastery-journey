#include<iostream>
using namespace std;

// including another cpp file ---> file name "03_hero.cpp"
#include"03_hero.cpp"

int main(){
    // Creating of object
    hero ramesh;

    cout << "size : " << sizeof(h1) << endl;

    // Acessing a properties of hero ----> data members , can be acess using dot ( . ) operator
    cout << "Health is : " << ramesh.health << endl;
    cout << "Level is : " << ramesh.level << endl;
    
    return 0;
}


// iss technique ka use kar ke class ko seprately banake main file ke header mai include kar ke use kar sakte hai