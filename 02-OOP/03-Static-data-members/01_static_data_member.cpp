#include<iostream>
using namespace std;

// STATIC DATA MEMBER
class customer{
    string name;
    int acc_no , balance;
    
    // static data member declaration
    static int  total_customer;                     // this is an attributes of class, isse bina object ke bhi acesss kar sakte hai

    static int total_balance;       // yee bhi static, kyu ki yee bhi sabke liyee commom hi hona chahiyee

    public:
    // creating a constructor
    customer(string name, int acc_no, int balance){
        this -> name = name;
        this -> acc_no = acc_no;
        this -> balance = balance;

        // har new account banne par yee add hote jayee
        total_customer++;

        total_balance = total_balance + balance;
    }

    // dsiplay()
    void display(){
        cout << name << " " << acc_no << " " << balance << " " << total_customer << endl;
    }

    void display_total(){
        cout << total_customer << endl;
    }

    // static member function ---> static data member ko access karenge using function,
    // yee static member function sirf static waale ko acess kr sakta hai , naa ki kisi or ko
    static void access_static(){
        cout << "Total no of customer in Bank: " << total_customer << endl;
        cout << "account balance in Bank: " << total_balance << endl;
    }

    // Deposit functionallity
    void deposit(int amount ){
        if(amount > 0){
            balance += amount;
            total_balance += amount;        // this means "total_balance = total_balance + amount"
        }
    }

    // withdrawl functionality
    void withdrawl(int amount){
        if(amount < balance && amount > 0){
            balance = balance - amount;
            total_balance = total_balance - amount;  
        }
    }
};

// intializing static data member with 0
int customer:: total_customer = 0;
int customer:: total_balance = 0;

int main(){
    // creating a object 
    customer a1("Rohit",1,1000);
    a1.display();

    customer a2("Mohit",2,10340);
    a2.display();

    // checking total no of customer
    a2.display_total();

    // STATIC MEMBER FUNCTION
    cout << "Using Static Member Function: " << endl;
    customer::access_static(); 

    a1.deposit(800);
    customer::access_static();

    a1.withdrawl(1000);
    customer::access_static();


    return 0;
}