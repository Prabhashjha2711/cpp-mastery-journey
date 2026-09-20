//Class and Objects by coder army

#include<iostream>
using namespace std;

// Attributes/Properties :- Jo bhi class ke andar defined hai
// Defining class and object 

class student{
    private:
    string name;;
    int age;
    int roll_no;
    string grade;

    ///// using a getter and setter function
    public:
    void setname(string x){
        name = x;
    }

    void setage(int y){
        age = y;
    }

    // setter function see set karenge value or getter function se fetch karne ke liyee function banayenge
    void getname(){
        if(name.size() == 0){
            cout << "Invalid name " << endl;
            return; 
        }
        else{
            cout << name << endl;
        }

    }

    void getage(){
        int pin;
        cout << "Enter Pin: " << endl;
        cin >> pin;
        if(pin == 9323){
            cout << "age is:  "<< age << endl;   
        }
        else{
            cout << "You entered wrong Pin" << endl;
        }
    }
};



int main(){
    student s1;
    student s2;
    student s3;
     
    // s1.name = "Jivesh jha";
    // s1.age = 22;
    // s1.roll_no = 1;
    // s1.grade = "B";

    // cout << s1.name;
    // aise mai class ke andar defined properties safe nhi hote hai,
    // toh ham gettter setter function ka use karenge 
    s2.setname("");
    s2.setage(45);

    s2.getname();
    s2.getage();



    return 0;
}