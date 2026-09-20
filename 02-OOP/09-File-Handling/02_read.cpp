 #include<iostream>
 using namespace std;

 // including " file handling" header file 
 #include<fstream>
 
 int main(){
   ifstream fread;      // "ifstream" class ka "fread" naamak object create kar denge

   // step-1 :- file open karo
   fread.open("zoom.txt");

   // step-2 :- firr file ko read karo
   char c;
   // fread >> c;    // aise mai ek char read hogaa
   while(!fread.eof()){     // file end tak, eof() --> end of file
      cout << c;     // jo bhi char hoga oose print kara denge
      // fread >> c;    // aise karke firr next char par shift karte jayengee, jaise hi koi space yaa tab aayega toh woh oose as a char read hi nhi karta
      c = fread.get();   // agar ham chahte hai ki space wagere ko as a char read karee toh ham get() run karengee
   }

   // step-3 :- firr oss file ko close karna
   fread.close();

   return 0;
 } 