#include <iostream>
using namespace std;

class Shape
{
protected:
    float area;

public:
    // Pure virtual function
    virtual void calculateArea() = 0;

    // Function using this pointer
    void displayArea()
    {
        cout << "Area = " << this->area << endl;
    }

    virtual ~Shape() {}
};

class Rectangle : public Shape
{
private:
    float length, breadth;

public:
    Rectangle(float length, float breadth)
    {
        this->length = length;
        this->breadth = breadth;
    }

    void calculateArea() override
    {
        this->area = this->length * this->breadth;
    }
};

class Circle : public Shape
{
private:
    float radius;

public:
    Circle(float radius)
    {
        this->radius = radius;
    }

    void calculateArea() override
    {
        this->area = 3.14 * this->radius * this->radius;
    }
};

int main()
{
    Rectangle r(10, 5);
    Circle c(5);

    // Pointer to object
    Shape *ptr;

    ptr = &r;
    ptr->calculateArea();
    cout << "Rectangle ";
    ptr->displayArea();

    ptr = &c;
    ptr->calculateArea();
    cout << "Circle ";
    ptr->displayArea();

    return 0;
}

