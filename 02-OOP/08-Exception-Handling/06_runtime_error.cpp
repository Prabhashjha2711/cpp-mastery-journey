
// USING "runtime_error()" 

                // this file is copied from " 02_using_try_throw_catch.cpp " file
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
            // throw "amount should be greater than 0\n ";

            // yee jo exception case hai woh runtime pe hi error dikayegaa, toh isse ham "runtime_error()" ke andar string pass kar sakte hai 
            throw runtime_error("amount should be greater than 0\n ");
        }
    }

    // withdraw
    void withdraw(int amount){
        if(amount > 0 && amount <= balance){
            cout << amount << "withdrawn successfully" << endl;
        }
        
        // exception case
        else if(amount > 0){
            // exception aa gya hai , iss string ko throw kar doo
            // throw "your balance is low \n";
 
            // similarly aise case mai bhi woh runtime_error() ke andar string pass kar sakte hai
            throw runtime_error("your amount should be greater than 0 \n"); // yee abb ek object ko throw karega
        }
    }
};

/*
    RUNTIME_ERROR()
    --> runtime_error() ek class hai, jiske andar ham string pass kr rhe hai
    --> { runtime_error(" dummy string ") } --> iss poore ka ek object create ho rha hai, jo ki ek runtime_error type ka object hai
    --> yhaa " throw runtime_error(" dummy string ") " likhte hi constructor call ho jaata hai (SPECIAL CASE)
    --> Multiple catch statement bhi likh sakte hai 
    --> DEFAULT catch STATEMENT
        catch(...){
            cout<< "Default catch statement run " << endl;

        }
    --> ham yee method isliyee use karte hai, taaki code jyaada readable ho , 
        jaise ki catch() ke andar runtime_error,
        taaki koi or code read karee toh whaa pe clear ho ki kiss kiss type ka error aa sakta hai
    --> ham khud ka custom class bhi bana sakte hai, jismai error ho waise type kaa 
    */

int main(){
    // created a object
    customer c1("rohit",0,123);

    // in case mai exception aayegaa
    // jinn jinn case exception aane ki chances hai oon oon case ko try keyword ke andar rakh sakte hai
    try{
        // c1.deposit(1000);
        // c1.withdraw(1004);      // jaise hi iss statment mai exception mill jayegaa waise woh catch mai chala jayega or whaa se exit maar dega 
        // c1.withdraw(1200);      // woh iss statment ko execute karega hi nhi 

        c1.deposit(50);
        c1.withdraw(5);
    }
    // catch(const char *st){      // object ko catch karne ke liyee 
    catch(const runtime_error &e){      // runtime_error() waale object ko catch karne ke liyee 
        // cout << "Exception occured: " << st << endl;
        cout << "Exception occured: " << e.what() << endl;      // runtime_error() waala case
    }  

    catch(const bad_alloc &e){
        cout << "Exception Occured: " << e.what() << endl;
    }
    
    // default catch statement
    catch(...){
        cout<< "Default catch statement run " << endl;
    }

    

    return 0;
}