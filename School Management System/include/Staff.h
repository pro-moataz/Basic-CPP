#ifndef STAFF_H
#define STAFF_H
#include <iostream>
#include <Person.h>

using namespace std;

class Staff:public Person
{
private:
    float salary;
    string role;

public:
    //constructor
    Staff ()
    {

    }

    Staff (string role, float salary)
    {
        this->role=role;
        this->salary=salary;
    }
    //input and output
    void input()
    {
        Person::input();
        cout<<"Please Enter the Role: "<<endl;
        cin>>role;
        cout<<"Please Enter the Salary: "<<endl;
        cin>>salary;
    }
    void output()
    {
        Person::output();
        cout<<"Your Role is : "<<role<<endl;
        cout<<"Your Salary is : "<<salary<<endl;
    }
    //setters
    void setRole(string role)
    {
        this->role=role;
    }
    void setSalary(float salary)
    {

        this->salary=salary;
    }
    //getters
    float getSalary()
    {
        return salary;
    }
    string getRole()
    {
        return role;
    }

};

#endif // STAFF_H
