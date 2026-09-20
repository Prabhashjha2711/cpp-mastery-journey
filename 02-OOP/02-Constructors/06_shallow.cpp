#include<iostream>
#include<cstring>
using namespace std;

class Hero {
public:
    int health;
    char *name; // Memory address store karega (yee ham flexibility ke liyee use karte hai , taaki jab Hum runtime par (jab program chal raha ho) decide karenge ki naam kitna bada( kitne char ka ) hoga.)

    Hero() {
        name = new char[100]; // Heap memory allocate ki ( yhaa par "new" keyword ka use kr rhe hai jisse hum iss jagah par jitne size ka array chaiyee woh allocate kr sakte hai)
    }

    // Humne koi Copy Constructor nahi likha
    // So compiler "Default Copy Constructor" (Shallow Copy) use karega

    void setName(char name[]) {     // yhaa setter function ka use kiya --> { void setVariableName(dataType parameterName) {
                                                                            //    variableName = parameterName;
                                                                            // }
        strcpy(this->name, name);
    };

    void print() {
        cout << "Name: " << this->name << " | Health: " << this->health << endl;
    }
};

int main() {
    Hero h1;        // class ka naam follow by the object ka naam(jo ki ham khud see kuch bhi daal sakte hai ---> jaise ki h1 )
    h1.health = 70; // h1.health yaani object ko call karke ooska health ki value assign kr rhe hai
    char name[] = "Suresh"; // char name array  mai suresh value assign kr rhe hai 
    h1.setName(name);       // h1.setName(name) set function use kr ke h1 object ko call kiyaa firr jo array mai value assign kiya woh ismai copy kr diyaa
    
    
    cout << "H1 details: ";
    h1.print();

    // Shallow Copy ho rahi hai (Default Copy Constructor call hua)
    Hero h2(h1); 
    cout << "H2 details (Copy of H1): ";
    h2.print();

    // Ab magic (ya problem) dekho:
    h1.name[0] = 'G'; // Humne sirf h1 ka naam badla "Guresh" kar diya
    
    cout << "\nAfter changing H1's name:" << endl;
    h1.print(); 
    h2.print(); // H2 ka naam bhi badal gaya! Kyunki dono same address point kar rahe the.

    return 0;
}