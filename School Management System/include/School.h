#ifndef SCHOOL_H
#define SCHOOL_H

#include <iostream>
#include <Person.h>
#include <Student.h>
#include <Teacher.h>
#include <Staff.h>
#include <Course.h>
#include <Classroom.h>
#include <Exam.h>

using namespace std;

class School
{
private:
    Student students[75];
    Teacher teachers[25];
    Staff staffMembers[10];
    Course courses[5];
    Classroom classrooms[8];
    Exam exams[5];

    int studentCounter;
    int teacherCounter;
    int staffCounter;
    int courseCounter;
    int classroomCounter;
    int examCounter;

public:

    School()
    {
        studentCounter = 0;
        teacherCounter = 0;
        staffCounter = 0;
        courseCounter = 0;
        classroomCounter = 0;
        examCounter = 0;
    }

    void addStudent(Student s)
    {
        if(studentCounter < 75)
        {
            students[studentCounter] = s;
            studentCounter++;
        }
        else
        {
            cout << "Students List is Full!" << endl;
        }
    }

    void addTeacher(Teacher t)
    {
        if(teacherCounter < 25)
        {
            teachers[teacherCounter] = t;
            teacherCounter++;
        }
        else
        {
            cout << "Teachers List is Full!" << endl;
        }
    }

    void addStaff(Staff st)
    {
        if(staffCounter < 10)
        {
            staffMembers[staffCounter] = st;
            staffCounter++;
        }
        else
        {
            cout << "Staff List is Full!" << endl;
        }
    }

    void addCourse(Course c)
    {
        if(courseCounter < 5)
        {
            courses[courseCounter] = c;
            courseCounter++;
        }
        else
        {
            cout << "Courses List is Full!" << endl;
        }
    }

    void addClassroom(Classroom cr)
    {
        if(classroomCounter < 8)
        {
            classrooms[classroomCounter] = cr;
            classroomCounter++;
        }
        else
        {
            cout << "Classrooms List is Full!" << endl;
        }
    }

    void addExam(Exam e)
    {
        if(examCounter < 5)
        {
            exams[examCounter] = e;
            examCounter++;
        }
        else
        {
            cout << "Exams List is Full!" << endl;
        }
    }

    void getallStudents()
    {
        for(int i = 0; i < studentCounter; i++)
        {
            students[i].output();
            cout << endl;
        }
    }

    void getallTeachers()
    {
        for(int i = 0; i < teacherCounter; i++)
        {
            teachers[i].output();
            cout << endl;
        }
    }

    void getallStaffMembers()
    {
        for(int i = 0; i < staffCounter; i++)
        {
            staffMembers[i].output();
            cout << endl;
        }
    }

    void getallCourses()
    {
        for(int i = 0; i < courseCounter; i++)
        {
            courses[i].output();
            cout << endl;
        }
    }

    void getallClassrooms()
    {
        for(int i = 0; i < classroomCounter; i++)
        {
            classrooms[i].output();
            cout << endl;
        }
    }

    void getallExams()
    {
        for(int i = 0; i < examCounter; i++)
        {
            exams[i].output();
            cout << endl;
        }
    }
};

#endif // SCHOOL_H
