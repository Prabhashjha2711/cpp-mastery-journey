#include<iostream>
using namespace std;



int main(){
    int a,b;
    cout << "Enter a and b ";
    cin >> a >> b;

    // Exception handling statement 
    if(b==0){
        cout << "Divide by zero is not POSSIBLE ";
        return 0;
    }
    int c = a/b;
    cout << c << endl;

    return 0;
}