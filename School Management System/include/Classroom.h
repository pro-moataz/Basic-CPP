#ifndef CLASSROOM_H
#define CLASSROOM_H

#include <iostream>
using namespace std;

class Classroom
{
private:
    int roomNumber;
    int capacity;

public:
    Classroom()
    {

    }

    Classroom(int roomNumber, int capacity)
    {
        this->roomNumber = roomNumber;
        this->capacity = capacity;
    }

    void input()
    {
        cout << "Please Enter the Room Number: " << endl;
        cin >> roomNumber;

        cout << "Please Enter the Capacity: " << endl;
        cin >> capacity;
    }

    void output()
    {
        cout << "The Room Number is : " << roomNumber << endl;
        cout << "The Capacity is : " << capacity << endl;
    }

    void setRoomNumber(int roomNumber)
    {
        this->roomNumber = roomNumber;
    }

    void setCapacity(int capacity)
    {
        this->capacity = capacity;
    }

    int getRoomNumber()
    {
        return roomNumber;
    }

    int getCapacity()
    {
        return capacity;
    }
};

#endif // CLASSROOM_H
