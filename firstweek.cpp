#include <iostream>
using namespace std;

class Student {
private:
    int rollNumber;
    string name;
    float marks;

public:
    // Constructor
    Student() {
        rollNumber = 0;
        name = "";
        marks = 0;
    }

    // Function to input student details
    void input() {
        cout << "Enter Roll Number: ";
        cin >> rollNumber;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Marks: ";
        cin >> marks;
    }

    // Function to display student details
    void display() {
        cout << "\nRoll Number: " << rollNumber;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    // Destructor
    ~Student() {
        cout << "\nStudent object destroyed.";
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Dynamic memory allocation
    Student *s = new Student[n];

    // Input details
    for(int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i+1 << endl;
        s[i].input();
    }

    // Display details
    cout << "\nStudent Details:\n";
    for(int i = 0; i < n; i++) {
        s[i].display();
    }

    // Releasing memory
    delete[] s;

    return 0;
}