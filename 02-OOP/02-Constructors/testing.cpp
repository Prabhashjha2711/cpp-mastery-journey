#include<iostream>
using namespace std;

class hero {
    private:
    int health;
    char level;

    public: // Sabhi functions ko public hona chahiye taaki main() inhe use kar sake
    
    // Default Constructor
    hero(){
        // Initializing with garbage or default values
        health = 0;
        level = ' ';
    }

    // Getter functions
    int gethealth(){
        return health;
    }
    char getlevel(){
        return level;
    }

    // Setter functions
    void sethealth(int h){
        health = h;
    }
    void setlevel(char l){
        level = l;
    }

    void print(){
        cout << "Health: " << this->health << " | Level: " << this->level << endl;
    }
};

int main(){
    // Object created
    hero h1;
    
    h1.sethealth(70);
    h1.setlevel('C');
    
    cout << "H1 details: ";
    h1.print();
    
    hero h2;
    // Copy Assignment Operator: h2 mein h1 ka data copy kar rahe hain
    h2 = h1; 
    
    cout << "Printing H2 after copy assignment operator: ";
    h2.print();
     
    return 0;
}