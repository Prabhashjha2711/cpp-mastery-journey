// GENERAL WAY TO HANDLE EXCEPTION CASE


#include<iostream>
using namespace std;

class customer{
    string name;
    int balance, acc_no;

    public:
    // constructor
    customer(string name, int balance,int acc_no){
        this-> name = name;
        this-> balance = balance;
        this-> acc_no = acc_no;
    }

    // deposit
    void deposit(int amount){
        if(amount>0){
            cout << amount << " deposit successfully" << endl;
        }

        // exception case
        else{
            cout << "amount should be greater than 0 " << endl;
        }
    }

    // withdraw
    void withdraw(int amount){
        if(amount > 0 && amount < balance){
            cout << amount << "withdrawn successfully" << endl;
        }
        
        // exception case
        else{
            cout << "your balance is low " << endl;
        }
    }
};

int main(){
    // created a object
    customer c1("rohit",0,123);
    c1.deposit(1000);

    c1.withdraw(1004);
     





    return 0;
}