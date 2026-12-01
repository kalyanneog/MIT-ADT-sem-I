#include <iostream>
using namespace std;

class PersonalDetails
{
protected:
    int id;
    string name;
    int age;

public:
    void getPersonalDetails()
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        cout << "Enter Employee Name: ";
        cin >> name;

        cout << "Enter Employee Age: ";
        cin >> age;
    }
};

class SalaryDetails
{
protected:
    float salary;

public:
    void getSalaryDetails()
    {
        cout << "Enter Employee Salary: ";
        cin >> salary;
    }
};

class Employee : public PersonalDetails,
                 public SalaryDetails
{
public:
    void display()
    {
        cout << "\n--- Employee Details ---" << endl;
        cout << "Employee ID: " << id << endl;
        cout << "Employee Name: " << name << endl;
        cout << "Employee Age: " << age << endl;
        cout << "Employee Salary: " << salary << endl;
    }
};

int main()
{
    Employee e;

    e.getPersonalDetails();
    e.getSalaryDetails();
    e.display();

    return 0;
}

