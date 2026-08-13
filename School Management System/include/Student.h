#ifndef STUDENT_H
#define STUDENT_H
#include <iostream>
#include <Person.h>
using namespace std;

class Student:public Person
{
private:
    float gpa;
    string level;

public:
    //constructor
    Student ()
    {

    }

    Student (string level, float gpa)
    {
        this->level=level;
        this->gpa=gpa;
    }
    //input and output
    void input()
    {
        Person::input();
        cout<<"Please Enter the GPA: "<<endl;
        cin>>gpa;
        cout<<"Please Enter the Level: "<<endl;
        cin>>level;
    }
    void output()
    {
        Person::output();
        cout<<"Your GPA is : "<<gpa<<endl;
        cout<<"Your Level is : "<<level<<endl;
    }
    //setters
    void setGPA(float gpa)
    {
        this->gpa=gpa;
    }
    void setLevel(string level)
    {

        this->level=level;
    }
    //getters
    float getGPA()
    {
        return gpa;
    }
    string getLevel()
    {
        return level;
    }

};

#endif // STUDENT_H
