#include<iostream>
using namespace std;

// creating class student [ ENCAPSULATION ]
class student {
    // private data member declaration
  private:
  string name;
  int age;
  int height;

  // public function declaration jo ki age return karegaa
  int getage(){
    return this->age;
  }
};

int main(){
    /* ENCAPSULATION:-  wrapping up data member and functions,
                    basically data members are properties / state and functions are methods/behaaviour
        FULLY ENCAPSULATED CLASS:- all data member are private(only acessible in the same class)
        basically ham iska use information hiding yaa data hiding ke liyee karte hai
        data hide karne se security badh jayegaa 
        agar ham chahte hai toh ham apne class ko read-only bhi mark kr sakte hai
        encapsulation also supports unit testing
    */

    // calling encapsulation
    student first;

    cout << "all ok" << endl;





    return 0;
}