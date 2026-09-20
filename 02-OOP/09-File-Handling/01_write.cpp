#include<iostream>
using namespace std;

// including header file for " file handling "
#include<fstream>

int main(){
    /*
    Ek file jo ki secondary memory mai present hai, oos file mai kuch write karna hai 

        STEPS TO DO THIS TASK
        --> file ko open karna 
        --> firr oss file par write karna

        open()  --> yee ek member function hai, iske andar 
    */

    // --> file ko open karna 
        ofstream fout;      // 'fout" naam ka ek object banate hai "ofstream" class ka
        fout.open("02_.cpp");      // open() ke andar string ke andar file ka paath dena hai, agar woh file ismai present nhi hua toh woh khud se create kr degaa or firrr osse open kar dega

    // --> firr oss file par write karna
    fout << " cpp boiler ";      // yee ooske andar write kara sakte hai

    // --> firr oos file ko close kar sakte hai
    fout.close();       // close ham isliyee karte hai taaki jo bhi resources hai oose release kara sakee, woh resources jo inn file ko handle kar rhi hai

    /*
    abb jaise hi iss file ko run karenge,
    or jo hamne file open karne bola hai woh agar iss file mai exist karta hoga toh oosmai jo hamne boal hai write karne woh osmai write karegaa,
    agar woh file exist nhi karta hoga toh woh iss directory mai create kar degaa or jo write karne bola hai woh write kr degaa    
    */
   


    return 0;
}