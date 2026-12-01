#include <iostream>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    void getPersonDetails()
    {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }
};

class Student : public Person
{
private:
    int rollNo;

public:
    void getStudentDetails()
    {
        cout << "Enter roll number: ";
        cin >> rollNo;
    }

    void display()
    {
        cout << "\n--- Student Details ---" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNo << endl;
    }
};

int main()
{
    Student s;

    s.getPersonDetails();
    s.getStudentDetails();
    s.display();

    return 0;
}

