#ifndef PERSON_H
#define PERSON_H
#include <iostream>
using namespace std;

class Person
{
private:
    string name;
    int age;
    string gender;
    string address;
    string phone;
    string email;
    int id;

public:
    //constructor
    Person()
    {

    }
    Person(string name,int age,string gender,string address,string phone,string email,int id)
    {
        this->name=name;
        this->age=age;
        this->gender=gender;
        this->address=address;
        this->phone=phone;
        this->email=email;
        this->id=id;
    }
    //input and output
    void input()
    {
        cout<<"Please Enter Your Name: "<<endl;
        cin>>name;
        cout<<"Please Enter Your Age: "<<endl;
        cin>>age;
        cout<<"Please Enter Your Gender: "<<endl;
        cin>>gender;
        cout<<"Please Enter Your Address: "<<endl;
        cin>>address;
        cout<<"Please Enter Your Phone: "<<endl;
        cin>>phone;
        cout<<"Please Enter Your Email: "<<endl;
        cin>>email;
        cout<<"Please Enter Your ID: "<<endl;
        cin>>id;
    }
    void output()
    {
        cout<<"Your Name is : "<<name<<endl;
        cout<<"Your Age is : "<<age<<endl;
        cout<<"Your Gender is : "<<gender<<endl;
        cout<<"Your Address is : "<<address<<endl;
        cout<<"Your Phone is : "<<phone<<endl;
        cout<<"Your Email is : "<<email<<endl;
        cout<<"Your ID is : "<<id<<endl;
    }
    //setters
    void setName(string name)
    {
        this->name=name;
    }
    void setAge(int age)
    {
        this->age=age;
    }
    void setGender(string gender)
    {
        this->gender=gender;
    }
    void setAddress(string address)
    {
        this->address=address;
    }
    void setPhone(string phone)
    {
        this->phone=phone;
    }
    void setEmail(string email)
    {
        this->email=email;
    }
    void setID(int id)
    {
        this->id=id;
    }
    //getters
    string getName()
    {
        return name;
    }
    int getAge()
    {
        return age;
    }
    string getGender()
    {
        return gender;
    }
    string getAddress()
    {
        return address;
    }
    string getPhone()
    {
        return phone;
    }
    string getEmail()
    {
        return email;
    }
    int getID()
    {
        return id;
    }

};

#endif // PERSON_H
