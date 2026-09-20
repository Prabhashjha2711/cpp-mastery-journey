#include<iostream>
using namespace std;

//DATA TYPES AND ITS VARIABLE

int main(){
    int a = 123;
    cout<< a << endl;  // int ek 4byte=32bit ,ismai koi decimal value nhi chalega

    char b = 'v';
    cout<< b << endl;

    bool bl = true;
    cout<< bl << endl;

    float f = 1.2;
    cout<< f << endl;

    double d =1.23;
    cout<< d << endl;

    int size = sizeof(a);
    cout<<"size of a is"<<size<<endl;

    int size1 = sizeof(d);
    cout<<"size of d is"<<size1<<endl;
    
    /*TYPECASTING ismai ascii ke hlp se alphabet ya special charv se assign int as a output milta h 
    jaise ki yhaa typecaste mai 'a' assign kiya h toh yhaa 97 as a output milega 
    char mai jaise 98 assign kiya toh 98 se assign char 'b' h toh output mai bhi b milega 
    */
    	int typecaste ='a';
    	cout<<"typecaste"<< a <<endl;
    	
    	char ch = 98;
    	cout<< ch <<endl;
    	
    	char ch1 = 123456;  
    	cout<<ch1<<endl;
    	
    //DEFAULT ismai +,- dono hi no. aa sakte h 
    unsigned int def = 112;
	cout<< def << endl;
	
	unsigned int def1 = -112; // yhaa unsigned int use kiya toh compiler ne isse positive no. maan ke output mai ek bada no. de diya  
	cout<< def1 << endl;	

    //OPERATOR 
    //1.Modulo operator a/b karne par remainder dega
    //2.Arithemetic operator +,-,*,/
    int p =2.0/5;
    cout<< "int1 ="<<p <<endl;
    cout<< "int2 ="<< 2.0/5 <<endl;
    
    float q = 2.0/5;
    cout<<"float1"<< q <<endl;
    cout<< "float2"<<2.0/5 <<endl;
    
    double r = 2.0/5;
    cout<< "double1 "<< r <<endl;
    cout<< "double2 "<<2.0/5 <<endl;
    
   
    
}
