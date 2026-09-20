
#include<iostream>
using namespace std;

// custom class for error handling
class invalid_amount_error :runtime_error{      // inherit runtime_error property
    public:
     
    // constructor --> runtime error ka msg waha copy ho jayegaa
    invalid_amount_error(const string &msg):runtime_error(msg);
};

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
            throw invalid_amount_error("amount should be greater than 0\n ");
        }
    }

    // withdraw
    void withdraw(int amount){
        if(amount > 0 && amount < balance){
            cout << amount << "withdrawn successfully" << endl;
        }
        
        // exception case
        else{
            // exception aa gya hai , iss string ko throw kar doo
            throw "your balance is low \n";
        }
    }
};

int main(){
    // created a object
    customer c1("rohit",0,123);

    // in case mai exception aayegaa
    // jinn jinn case exception aane ki chances hai oon oon case ko try keyword ke andar rakh sakte hai
    try{
        c1.deposit(1000);
        c1.withdraw(1004);      // jaise hi iss statment mai exception mill jayegaa waise woh catch mai chala jayega or whaa se exit maar dega 
        c1.withdraw(1200);      // woh iss statment ko execute karega hi nhi 
    }
    catch(const char *st){ 
        cout << "Exception occured: " << st << endl;
    }     

    return 0;
}