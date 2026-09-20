#include<iostream>
using namespace std;

// including 00_dummy.cpp file ---> jhaa hamne object declare kiya tha 
#include"00_dummy.cpp"

/* 00 =============== THEORY ==================
    class   :-  user defined data type hai { object = data member + member function }
    class defined karte hii 1 byte ka memory allocate ho jaata h

*/

// 01 ============== STATIC AND DYNAMIC ALLOCATION ==========
    // creating a class
    class hero {                // class "class ka naam"
        //properties
        public:
        char name[100];
        int health = 77;
        char level = 'a';

        void printf(){
            cout << "Level is: " << level << endl;
        }
    };

// 02 ============== EMPTY CLASS ==========
    // creating a class 
    class empty_class{
        //properties --> empty class ko abhi khaali rakhenge
        // empty class ka size 1 aata hai ,
        // jab bhi ham class create karte hai , toh compiler oose 1 byte ka memory allocate karta hai
        // yhaa hamne object kahii or declare kr ke file ko yha include kar liya ,
    };


// 03 ================= INCLUDING ANOTHER FILE ===============
    // doosre file ko hamne header file mai include kr liyaa hai

// 04 ============== ACCESS MODIFIERS ======================
    class access_modifiers{
    public:
    char name[100];
    int health;
    char level;

    void printf(){
        cout << "level is: " << level << endl;
    }
    };

// 05 =============== GET-SET ==============================


int main(){
// 01 ============== STATIC AND DYNAMIC ALLOCATION ==========
    // STATIC ALLOCATION:- jaise abb tak karte aaye hai , ek variable maii store karna , 
    // DYNAMIC ALLOCATION mai ham pointer varible bana krr osmai addresses ko store karenge 

    // creating a object (STATIC ALLOCATION)
    cout << "object using(static allocation): " << endl;
    hero a;                 // class ka naam "variable --> jismai class ko store kar rhe hai "
    cout << "Level is: " << a.level << endl;
    cout << "Health is: " << a.health << endl;
    cout << "size of hero " << sizeof(a) << endl;
    cout << endl;

    // creating a object (DYNAMIC ALLOCATION)
    cout << "object using(Dynamic allocation): " << endl;
    hero *b = new hero;     // hero namak object heap memory mai bnn jayegii or ooska address b mai store hoga
    cout << "level is: " << (*b).level << endl;
    cout << "health is: " << (*b).level << endl;

    cout << "level is: " << b->level << endl;
    cout << "health is: " << b->health << endl;
    cout << endl;

// 02 ================== EMPTY CLASS ====================
    // creating a object 
    empty_class emp;
    cout << "size of empty class: " << sizeof(empty_class) << endl;
    cout << endl;

// 03 ================= INCLUDING ANOTHER FILE ===============
    dummy dhol;
    cout << "size of another file: "  << sizeof(dhol) << endl;
    cout << "level is: " << dhol.level << endl;
    cout << "health is: " << dhol.health << endl;
    cout << endl;

// 04 ============== ACCESS MODIFIERS ======================
    access_modifiers;
    cout << "level is: " << access_modifiers.level << endl;
    cout << "health is: " << access_modiers.health << endl;

// 05 =============== GET-SET ==============================


    return 0;
}