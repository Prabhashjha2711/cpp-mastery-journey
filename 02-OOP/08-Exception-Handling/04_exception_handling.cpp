#include<iostream>
using namespace std;

int main(){
    int a,b,c;
    cout << "Enter a and b ";
    cin >> a >> b;

    // jo statement exception ka shikaar ho sakta hai oose try section mai daal do
    try{
        // konsa case exception ka ho sakta hai
        if(b==0){
            throw "Dividing by 0 is not possible ";
        }
        c = a/b;
    }
    // throw statement ko catch karne ke liyee statement
    catch(const char *e){   // throw statement mai jo string hai ooose hi catch kiyaa yhaa pee
        cout << "Exception occured" << e << endl;
    }
    
    cout << c << endl;

    return 0;
}