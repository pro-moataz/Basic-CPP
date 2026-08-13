#include <iostream>
#include <Person.h>
#include <Student.h>
#include <Teacher.h>
#include <Staff.h>
#include <Course.h>
#include <Classroom.h>
#include <Exam.h>
#include <School.h>

using namespace std;

int main()
{
    int x;
    School sh;

    do
    {
        cout << "Press 0 To Exit" << endl;
        cout << "Press 1 To Add Student" << endl;
        cout << "Press 2 To Add Teacher" << endl;
        cout << "Press 3 To Add Staff" << endl;
        cout << "Press 4 To Add Course" << endl;
        cout << "Press 5 To Add Class Room" << endl;
        cout << "Press 6 To Add Exam" << endl;
        cout << "Press 7 To Print All Students" << endl;
        cout << "Press 8 To Print All Teachers" << endl;
        cout << "Press 9 To Print All Staffs" << endl;
        cout << "Press 10 To Print All Courses" << endl;
        cout << "Press 11 To Print All Class Rooms" << endl;
        cout << "Press 12 To Print All Exams" << endl;

        cin >> x;

        system("cls");

        switch(x)
        {
        case 0:
            cout << "The Program is End. Thanks!" << endl;
            break;

        case 1:
        {
            Student student;
            student.input();
            sh.addStudent(student);
            break;
        }

        case 2:
        {
            Teacher teacher;
            teacher.input();
            sh.addTeacher(teacher);
            break;
        }

        case 3:
        {
            Staff staff;
            staff.input();
            sh.addStaff(staff);
            break;
        }

        case 4:
        {
            Course course;
            course.input();
            sh.addCourse(course);
            break;
        }

        case 5:
        {
            Classroom classroom;
            classroom.input();
            sh.addClassroom(classroom);
            break;
        }

        case 6:
        {
            Exam exam;
            exam.input();
            sh.addExam(exam);
            break;
        }

        case 7:
            sh.getallStudents();
            break;

        case 8:
            sh.getallTeachers();
            break;

        case 9:
            sh.getallStaffMembers();
            break;

        case 10:
            sh.getallCourses();
            break;

        case 11:
            sh.getallClassrooms();
            break;

        case 12:
            sh.getallExams();
            break;

        default:
            cout << "Invalid Choice!" << endl;
        }

        system("pause");
        system("cls");

    } while(x != 0);

    return 0;
}
