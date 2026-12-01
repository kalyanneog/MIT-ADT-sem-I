#include <iostream>
using namespace std;

class Student
{
protected:
    int rollNo;

public:
    void getRollNo()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;
    }
};

class Test : virtual public Student
{
protected:
    float marks1, marks2;

public:
    void getMarks()
    {
        cout << "Enter marks of two subjects: ";
        cin >> marks1 >> marks2;
    }
};

class Sports : virtual public Student
{
protected:
    float sportsMarks;

public:
    void getSportsMarks()
    {
        cout << "Enter sports marks: ";
        cin >> sportsMarks;
    }
};

class Result : public Test, public Sports
{
private:
    float total;

public:
    void display()
    {
        total = marks1 + marks2 + sportsMarks;

        cout << "\n--- Student Result ---" << endl;
        cout << "Roll Number: " << rollNo << endl;
        cout << "Subject 1 Marks: " << marks1 << endl;
        cout << "Subject 2 Marks: " << marks2 << endl;
        cout << "Sports Marks: " << sportsMarks << endl;
        cout << "Total Marks: " << total << endl;
    }
};

int main()
{
    Result r;

    r.getRollNo();
    r.getMarks();
    r.getSportsMarks();
    r.display();

    return 0;
}

