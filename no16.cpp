#include <iostream>
using namespace std;

class Shape
{
public:
    virtual void area()
    {
        cout << "Area of Shape" << endl;
    }
};

class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float r)
    {
        radius = r;
    }

    void area() override
    {
        cout << "Area of Circle = "
             << 3.14 * radius * radius << endl;
    }
};

class Square : public Shape
{
private:
    float side;

public:
    Square(float s)
    {
        side = s;
    }

    void area() override
    {
        cout << "Area of Square = "
             << side * side << endl;
    }
};

int main()
{
    Shape *ptr;

    Circle c(5);
    Square s(4);

    ptr = &c;
    ptr->area();

    ptr = &s;
    ptr->area();

    return 0;
}

