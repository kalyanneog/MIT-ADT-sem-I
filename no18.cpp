#include <iostream>
using namespace std;

// Function template to find maximum
template <class T>
T maximum(T a, T b)
{
    return (a > b) ? a : b;
}

// Function template to find minimum
template <class T>
T minimum(T a, T b)
{
    return (a < b) ? a : b;
}

// Function template to swap two values
template <class T>
void swapValues(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int x = 10, y = 20;
    float p = 5.5f, q = 2.5f;

    cout << "--- Integer Values ---" << endl;
    cout << "Maximum = " << maximum(x, y) << endl;
    cout << "Minimum = " << minimum(x, y) << endl;

    swapValues(x, y);
    cout << "After Swapping: x = " << x
         << ", y = " << y << endl;

    cout << "\n--- Floating Point Values ---" << endl;
    cout << "Maximum = " << maximum(p, q) << endl;
    cout << "Minimum = " << minimum(p, q) << endl;

    swapValues(p, q);
    cout << "After Swapping: p = " << p
         << ", q = " << q << endl;

    return 0;
}

