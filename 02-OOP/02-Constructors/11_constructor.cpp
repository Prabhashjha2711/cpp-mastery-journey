#include<iostream>
using namespace std; 

class customer{
    string name;
    int acc_no;
    int balance;

    public:
    customer(){
        cout << "Default constructor" << endl;
    }

    // Parameterized constructor 
    // customer(string a, int b , int c){
    //     cout << "Parameterized constructor callled: " << endl;
    //     name = a;
    //     acc_no = b;
    //     balance = c;
    // }

    // constructor overloading ---> different no of input parameter
    customer(string a , int b ){
        name = a;
        acc_no = b;
    }

    // using this keyword
    // customer(string name , int acc_no , int age){
    //     cout << "using this keyword" << endl;
    //     this -> name = name;
    //     this -> acc_no = acc_no;
    //     this -> balance =  balance;
    // }

    // inline constructor
    inline customer(string a , int b , int c): name(a),acc_no(b),balance(c){
        cout << "Inline constructor called: " << endl;
    }

    // creating a copy constructor
    customer(customer &b){
        name = b.name;
        acc_no = b.acc_no;
        balance = b.balance;
    }




    void display(){
        cout << name << " " << acc_no << " " << balance << " " ;
    }
};

int main(){
    // Creating object
    customer a1;

    customer a2("Prabhu", 123467 ,12000);
    a2.display();
    
    customer a3("Prabhash", 77887 ,120000);
    a3.display();
    
    // copy constructor
    customer a4(a3);

    customer a5;
    a5 = a3;


    return 0;
}