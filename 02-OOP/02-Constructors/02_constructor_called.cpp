#include<iostream>
using namespace std;

class hero {
    public:
    hero(){
        cout << "constructor called" << endl;
    }
};
int main(){
    cout <<"Hi " << endl;

    //constructor called statically
    hero ramesh;

    cout << "hello" << endl;

    //constructor called Dynamically
    hero *h = new hero();   // dono same hi hai 
    hero *h = new hero;     // yhaa par pahle function ka naam ooske liye ek pointer variable jo ki value ko store karega 
    return 0;
}