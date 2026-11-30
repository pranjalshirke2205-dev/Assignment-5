#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int rollno;

    void getdata()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Roll No: ";
        cin >> rollno;
    }
};

class Sports
{
public:
    int sports_marks;

    void getmarks()
    {
        cout << "Enter Sports Marks: ";
        cin >> sports_marks;
    }
};

class Result : public Student, public Sports
{
public:
    void display()
    {
        cout << endl << "Student Name: " << name;
        cout << endl << "Roll No: " << rollno;
        cout << endl << "Sports Marks: " << sports_marks;
    }
};

int main()
{
    Result r;

    r.getdata();
    r.getmarks();
    r.display();

    return 0;
}