#ifndef TEACHER_H
#define TEACHER_H
#include <iostream>
#include <Person.h>

using namespace std;

class Teacher:public Person
{
private:
    float salary;
    string subject;

public:
    //constructor
    Teacher ()
    {

    }

    Teacher (string subject, float salary)
    {
        this->subject=subject;
        this->salary=salary;
    }
    //input and output
    void input()
    {
        Person::input();
        cout<<"Please Enter the Subject: "<<endl;
        cin>>subject;
        cout<<"Please Enter the Salary: "<<endl;
        cin>>salary;
    }
    void output()
    {
        Person::output();
        cout<<"Your Subject is : "<<subject<<endl;
        cout<<"Your Salary is : "<<salary<<endl;
    }
    //setters
    void setSubject(string subject)
    {
        this->subject=subject;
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
    string getSubject()
    {
        return subject;
    }

};

#endif // TEACHER_H
