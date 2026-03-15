#include <iostream>
using namespace std;

// Function Overloading
int add(int a, int b) {
    return a + b;
}

float add(float a, float b) {
    return a + b;
}

// Function Template for swapping
template <class T>
void swapValues(T &a, T &b) {
    T temp;
    temp = a;
    a = b;
    b = temp;
}

int main() {

    // Testing overloaded add()
    int x = 10, y = 20;
    float p = 2.5, q = 3.5;

    cout << "Sum of integers: " << add(x, y) << endl;
    cout << "Sum of floats: " << add(p, q) << endl;

    // Testing template swapValues()
    int a = 5, b = 8;
    float c = 1.2, d = 4.6;
    string s1 = "Hello", s2 = "World";

    swapValues(a, b);
    cout << "\nAfter swapping integers: " << a << " " << b << endl;

    swapValues(c, d);
    cout << "After swapping floats: " << c << " " << d << endl;

    swapValues(s1, s2);
    cout << "After swapping strings: " << s1 << " " << s2 << endl;

    return 0;
}
