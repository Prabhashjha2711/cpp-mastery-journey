#include <iostream>
using namespace std;

// student namak class create kiyaa
class Student {

    // ooske andar roll or marks yee do data member declare kiyaa
    int roll;   // data member roll
    float marks;    // data member marks

public:

    // Parameterized constructor
    Student(int roll, float marks) {    // abb ismai parameter mai bhi roll or marks paramter declare kar rhe hai
        this->roll = roll;     // class variable ( this ->roll ) = parameter (this ->marks )
        this->marks = marks;
    }

    // Print karane ke liye display namak function ko banate hai 
    void display() {
        cout << "Roll: " << roll << endl;
        cout << "Marks: " << marks << endl;
    }

    // Student(int roll, float marks) {
    // roll = roll;     // galat
    // marks = marks;   // galat
    // }
    // 👉 Parameter apne aap ko hi assign ho jaata hai
    // 👉 Class variable unchanged reh jaata hai 

};

int main() {

    //  s1 namak object create kiya student class ko --> parameterized constructor mai parameter pass kiyaa 
    Student s1(101, 85.5);   // object creation + values pass
    s1.display();   // display function ko call kiyaa
    return 0;
}
