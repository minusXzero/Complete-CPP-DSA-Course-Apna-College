#include <bits/stdc++.h>
using namespace std;

class Teacher {
private:
    double salary = 0.0; 

public:

    string name;
    string subject;
    string department;

    // non-parameterized constructor
    // Teacher() {
    //     department = "Computer Science";
    // }

    // parameterized constructor
    Teacher(string name, string department, string subject, double salary) {
        this->name = name;
        this->department = department;
        this->subject = subject;
        this->salary = salary;
    }

    // copy constructor
    Teacher(Teacher &orgobj) {

        cout << "I am inside copy constructor" << endl;
        this->name = orgobj.name;
        this->department = orgobj.department;
        this->subject = orgobj.subject;
        this->salary = orgobj.salary;
    }

    void changeDepartment(string newDepartment) {
        department = newDepartment;
    }

    // setter
    void setSalary(double newSalary) {
        salary = newSalary;
    }

    // getter
    double getSalary() {
        return salary;
    }

    void getInfo(){
        cout << "name: " << name << endl;
        cout << "subject: " << subject << endl;
        // cout << "department: " << department << endl;
        // cout << "salary: " << salary << endl;
    }
};

// class Account{
// private:
//     // data hiding
//     double balance;
//     string password;

// public:
//     string accontID; 
//     string username;
    
// };

int main() {
    Teacher t1("John", "Computer Science", "Math", 50000); // constructor is called here
    // t1.getInfo();

    Teacher t2(t1); // default copy constructor ivoked here
    t2.getInfo();
    return 0;
}
