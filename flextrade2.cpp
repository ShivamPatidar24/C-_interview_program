#include<iostream>
using namespace std;

// Base class
class Employee {
protected:
    int id;
    string name;

public:
    Employee(int i, string n) {
        id = i;
        name = n;
    }

    void display() {
        cout << "Employee ID: " << id
             << "  Name: " << name << endl;
    }
};

// Derived class
class Manager : public Employee {
    string position;

public:
    Manager(int i, string n, string p) : Employee(i, n) {
        position = p;
    }

    void display() {
        cout << "Employee ID: " << id
             << "  Name: " << name
             << "  Position: " << position << endl;
    }
};

int main() {
    Employee e1(101, "Shivam");
    Manager m1(102, "Dinesh", "Project Manager");

    e1.display();
    m1.display();

    return 0;
}
