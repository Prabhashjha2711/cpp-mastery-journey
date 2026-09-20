#include<iostream>
using namespace std;

// Creating a parent class
class animal{
    public:
    virtual void speak(){
        cout << "hu hu" << endl;
    }
};

// creating a child class
class dog:public animal{
    void speak(){
        cout << "Bark" << endl;
    }
};

class cat:public animal{
    void speak(){
        cout << "Meow" << endl;
    }
};

class elephant:public animal{
    void speak(){
        cout << "hmmmm" << endl;
    }
};

class lion:public animal{
    void speak(){
        cout << "hawwwww" << endl;
    }
};

int main(){

    // creating a pointer variable p 
    animal* p;
     
    // creating a animal type vector of name prabhash in heap
    vector<animal*> prabhash;
    prabhash.push_back(new dog());
    prabhash.push_back(new cat());
    prabhash.push_back(new elephant());
    prabhash.push_back(new lion());
    prabhash.push_back(new dog());

    for(int i=0; i < prabhash.size(); i++){
        p = prabhash[i];
        p->speak();
    }




    return 0;
}