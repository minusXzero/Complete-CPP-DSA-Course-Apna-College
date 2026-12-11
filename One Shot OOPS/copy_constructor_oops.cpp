#include<bits/stdc++.h>
using namespace std;

class Student{
public:
    string name;
    double cgpa; 

    Student(string name, double cgpa){
        this->name = name;
        this->cgpa = cgpa;
    }

    void getInfo(){
        cout << "name: " << name << endl;
        cout << "cgpa: " << cgpa << endl;
    }
};

int main()
{
    Student s1("Rafi", 3.5);

    Student s2(s1); 
    s2.getInfo();
    return 0; 
}