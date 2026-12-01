#include <iostream>
using namespace std;

class Calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }

    float add(float a, float b)
    {
        return a + b;
    }

    int add(int a, int b, int c)
    {
        return a + b + c;
    }
};

int main()
{
    Calculator c;

    cout << "Sum of two integers: "
         << c.add(10, 20) << endl;

    cout << "Sum of two floats: "
         << c.add(5.5f, 2.5f) << endl;

    cout << "Sum of three integers: "
         << c.add(10, 20, 30) << endl;

    return 0;
}

