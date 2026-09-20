#include<iostream>
using namespace std;

//class banane ka syntax
class hero {            // hero namak class 

    // hero namak class ki properties
    // char name[100];     // name array jo ki 100 char hold krr sakta hai 
    int health;
    // char level;
};

int main(){

    //object :- hero ka object bana diyaa jiske properties ko h1 namak variable mai store kr liyaa ( (class ka naam) (variable to store) )
    hero h1;
     
    cout << "Size : " << sizeof(h1) << endl;

    return 0;
}