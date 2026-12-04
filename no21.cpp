#include <iostream>
using namespace std;

int main()
{
    int a, b;

    // 1. Divide by zero exception
    try
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;

        if (b == 0)
            throw "Division by zero is not allowed!";

        cout << "Division = " << (float)a / b << endl;
    }
    catch (const char* msg)
    {
        cout << "Exception: " << msg << endl;
    }

    // 2. Invalid bank withdrawal
    try
    {
        float balance = 5000, amount;

        cout << "\nEnter withdrawal amount: ";
        cin >> amount;

        if (amount <= 0)
            throw 1;
        else if (amount > balance)
            throw 2;

        balance = balance - amount;

        cout << "Withdrawal successful!" << endl;
        cout << "Remaining balance = " << balance << endl;
    }
    catch (int x)
    {
        if (x == 1)
            cout << "Exception: Invalid withdrawal amount!" << endl;
        else if (x == 2)
            cout << "Exception: Insufficient bank balance!" << endl;
    }

    // 3. Multiple exception conditions
    try
    {
        int age;

        cout << "\nEnter your age: ";
        cin >> age;

        if (age < 0)
            throw "Invalid age!";
        else if (age < 18)
            throw age;
        else
            cout << "You are eligible." << endl;
    }
    catch (const char* msg)
    {
        cout << "Exception: " << msg << endl;
    }
    catch (int x)
    {
        cout << "Exception: Age " << x
             << " is below 18." << endl;
    }

    return 0;
}
