// Copy Constructor 
#include<iostream>
using namespace std;

class hero {

// Data Member
private:
int health;

public:
char *name;     // name namak pointer variable bana lete hai
char level;

//Default constructor
hero(){
    cout<< "Simple constructor called " << endl;

    // initializing the name 
    name = new char[100];       // name ko yhaa initilalize kiyaa firr 100 size ka array allocate kr lete hai
}

//Parameterized constructor
hero(int health , char level ){
    this -> level = level;
    this -> health = health;
}

void print(){

    cout << endl;
    cout << "[Name: " << this->name << " ,";
    cout << "Health" << this->health << " ,";
    cout << "Level" << this->level << " ,";
    cout << endl;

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

// set name 
void setname(char name[]){
    strcpy(this ->name , name );    // iska matalb , jo yha current pointer ka name woh yhaa ke name mai copy kr lete hai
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


    // SHALLOW DEEP COPY CONSTRUCTOR 
    hero hero1;
    hero1.sethealth(12);
    hero1.setlevel('d');
    char name[7] = "Babbar";
    hero1.setname(name);

    hero1.print();

    // Default copy constructor 
    hero hero2(hero1);
    hero2.print();
    return 0;
}