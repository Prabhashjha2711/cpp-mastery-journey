#include<iostream>
using namespace std;

// creating a class
class student{
    public:
    string name;
    int roll_no;
    int age;
};

int main(){
    // creating a object (static allocation)
    student s1;
    cout << sizeof(s1) << endl;

    s1.name = "Rohan";
    s1.roll_no = 12;
    s1.age = 18;

    cout << s1.name << endl;
    cout << s1.roll_no << endl;
    cout << s1.age << endl;

    // creating a object (Dynamic allocation)
    student* s2 = new student;
    
    (*s2).name = "rohit";
    (*s2).roll_no = 34;
    (*s2).age = 12;

    cout << (*s2).name << endl;
    cout << (*s2).age << endl;
    cout << (*s2).roll_no << endl;

    cout << s2 -> name << endl;
    cout << s2 -> age  << endl;
    cout << s2 -> roll_no  << endl;


    return 0;
}