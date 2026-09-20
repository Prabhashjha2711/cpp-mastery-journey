#include<iostream>

// including header file of exception class
#include<exception>

using namespace std;

// Parent class 
// class exception{
//     protected:      // child class bhi excess kar sakee
//     string msg;

//     public:
//     exception(string msg){
//         this -> msg = msg;
//     }

//     string what(){
//         return msg;
//     }

// };

int main(){
    
    // iss case mai exception mai aa sakta hai, toh isse try keyword use karke try ke body mai daal dete hai
    try{
        int* p = new int[10000000000000000];
        cout << "Memory allocation successful: \n";
        delete []p;
    }

    // catch ke body mai jo bhi system ne khudd error throw kiyaa hoga woh
    catch(const exception &e){      // exception ek class hai, woh jo error throw karega woh ek refernce varible e mai catch ho jayegaa
        cout << "Exception Occured: " << e.what() << endl;      // e mai jo error catch hoga woh kya hai woh hamme what() se pata chal jayegaa
    }






    return 0;
}