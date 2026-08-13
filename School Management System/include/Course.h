#ifndef COURSE_H
#define COURSE_H
#include <iostream>
using namespace std;

class Course
{
private:
    string courseCode;
    string courseName;
    string teacherName;
public:
    Course()
    {

    }
    course(string courseCode,string courseName,string teacherName)
    {
        this->courseCode=courseCode;
        this->courseName=courseName;
        this->teacherName=teacherName;
    }
    void input()
    {
        cout<<"Please Enter the Course Code: "<<endl;
        cin>>courseCode;
        cout<<"Please Enter the Course Name: "<<endl;
        cin>>courseName;
        cout<<"Please Enter the Teacher Name: "<<endl;
        cin>>teacherName;
    }
    void output()
    {
        cout<<"The Course Code is : "<<courseCode<<endl;
        cout<<"The Course Name is : "<<courseName<<endl;
        cout<<"The Teacher Name is : "<<teacherName<<endl;
    }
    void setCourseCode(string courseCode)
    {
        this->courseCode=courseCode;
    }
    void setCourseName(string courseName)
    {
        this->courseName=courseName;
    }
    void setTeacherName(string teacherName)
    {
        this->teacherName=teacherName;
    }
    string getCourseCode()
    {
        return courseCode;
    }
    string getCourseName()
    {
        return courseName;
    }
    string getTeacherName()
    {
        return teacherName;
    }

};

#endif // COURSE_H
