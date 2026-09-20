#include<iostream>
using namespace std;

class Student
{
public:
    string name;
    int age;
    int roll_no;
    string grade;

    void setName(const string& x)
    {
        name = x;
    }

    void setAge(int y)
    {
        age = y;
    }

    string getName()
    {
        return name;
    }

    int getAge()
    {
        return age;
    }
};

int main()
{
    Student s1, s2;

    s1.name = "Jivesh Jha";
    s1.age = 22;
    s1.roll_no = 1;
    s1.grade = "B";

    cout << s1.name << endl;

    s2.setName("Ramesh");
    s2.setAge(45);

    cout << s2.getName() << endl;
    cout << s2.getAge() << endl;

    return 0;
}