// Copy Constructor 
#include<iostream>
using namespace std;

class hero {

// Data Member
public:
int health;
char level;

//Default constructor
hero(){
    cout<< "Default constructor called " << endl;
}

//Parameterized constructor
hero(int health , char level ){
    this -> level = level;
    this -> health = health;
}

void print(){
    cout << "Health" << this->health << endl;
    cout << "Level" << this->level << endl;

}


//  Private Data Member ko Acess karne ke liye get-set function ka use karenge 
// gethealth() ka use kar kee private data member health ka acess lenge...
int gethealth(){
    return health;
}
// abb yee 3 line of code likhne see ham health ka access le sakte hai


char getlevel(){
    return level;
}

// jo health ka acess mila oose abb ham h namak temporary variable mai store kar lenge  
void sethealth(int h){
    health = h;
}

void setlevel(char ch){
    level = ch;
}

//Creating own copy constructor 
hero(hero& temp) {
    cout << "Copy Constructor Called " << endl;
    this -> health = temp.health;       //--> this (yaani parameterized constructor ka health) hai woh temp ke health kee barabar kr dooo
    this -> level = temp.level;         //--> this (yaani parameterized constructor ka level) hai woh temp ke level kee barabar krr doo
}
};

int main(){
    
    // object created using default constructor , oosmai 70 value set ho gya , 
    hero suresh;
    suresh.sethealth(70);
    suresh.setlevel('c');
    cout << "suresh " << endl;
    suresh.print();
    
    // object created using parameterized constructor
    hero s(70 , 'c' );
     cout << "s " << endl;
    //s namak object ko print krte hai
    s.print();


    //Copy constructor
    hero ritesh(suresh);        //iska matlab ---> ek ritesh namak object mai suresh ki data member ko copy kar dena 
    cout << "ritesh " << endl;
    //ritesh ko print krte hai
    ritesh.print();



    // copey constructor ne iska kaam kr diyaa ---> toh abb yee likhe ki jaroorat nhi hai
    //ritesh.health = suresh.health;        ---> iska matlab suresh ki jo health hai wahi ritesh ki bhi health krr doo 
    //ritesh.level = suresh.level;          ---> iska matlab suresh ki jo level hai wahii ritesh ki bhi level krr doo

    //creating own copy constructor 
    hero r(s);      // hero constructor mai s object pass krr diyaa
    r.print();
    return 0;
}