#ifndef EXAM_H
#define EXAM_H

#include <iostream>
using namespace std;

class Exam
{
private:
    string examName;
    string courseCode;
    string examDate;

public:
    Exam()
    {

    }

    Exam(string examName, string courseCode, string examDate)
    {
        this->examName = examName;
        this->courseCode = courseCode;
        this->examDate = examDate;
    }

    void input()
    {
        cout << "Please Enter the Exam Name: " << endl;
        cin >> examName;

        cout << "Please Enter the Course Code: " << endl;
        cin >> courseCode;

        cout << "Please Enter the Exam Date: " << endl;
        cin >> examDate;
    }

    void output()
    {
        cout << "The Exam Name is : " << examName << endl;
        cout << "The Course Code is : " << courseCode << endl;
        cout << "The Exam Date is : " << examDate << endl;
    }

    void setExamName(string examName)
    {
        this->examName = examName;
    }

    void setCourseCode(string courseCode)
    {
        this->courseCode = courseCode;
    }

    void setExamDate(string examDate)
    {
        this->examDate = examDate;
    }

    string getExamName()
    {
        return examName;
    }

    string getCourseCode()
    {
        return courseCode;
    }

    string getExamDate()
    {
        return examDate;
    }
};

#endif // EXAM_H
