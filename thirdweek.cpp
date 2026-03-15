#include <iostream>
#include <vector>
#include <list>
#include <map>
#include <set>
#include <algorithm>
using namespace std;

int main() {

    // a) Vector of integers
    vector<int> v = {5, 2, 9, 1, 5, 6};

    cout << "Vector elements using iterator: ";
    vector<int>::iterator it;
    for(it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }

    // Using STL algorithm sort()
    sort(v.begin(), v.end());
    cout << "\nSorted vector: ";
    for(it = v.begin(); it != v.end(); it++) {
        cout << *it << " ";
    }

    // Using find() and count()
    if(find(v.begin(), v.end(), 5) != v.end())
        cout << "\nElement 5 found in vector";

    cout << "\nCount of 5 in vector: " << count(v.begin(), v.end(), 5) << endl;


    // b) List of strings
    list<string> names;
    names.push_back("Roja");
    names.push_back("Ravi");
    names.push_back("Kiran");

    // Deletion
    names.remove("Ravi");

    cout << "\nList elements: ";
    list<string>::iterator it2;
    for(it2 = names.begin(); it2 != names.end(); it2++) {
        cout << *it2 << " ";
    }


    // c) Map for StudentID -> Name
    map<int, string> students;
    students[101] = "Roja";
    students[102] = "Rahul";
    students[103] = "Sneha";

    cout << "\n\nStudent Map:\n";
    map<int,string>::iterator it3;
    for(it3 = students.begin(); it3 != students.end(); it3++) {
        cout << it3->first << " -> " << it3->second << endl;
    }


    // d) Set for unique integers
    set<int> s = {8, 3, 5, 1, 3, 8};

    cout << "\nSet elements (unique & sorted): ";
    set<int>::iterator it4;
    for(it4 = s.begin(); it4 != s.end(); it4++) {
        cout << *it4 << " ";
    }

    return 0;
}