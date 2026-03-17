#include<iostream>
using namespace std;

// Employee class with id and name
class Employee {
protected:
    int Emp_id;
    string Emp_name;

public:
    // Constructor to initialize employee id and name
    Employee(int id, string name) : Emp_id(id), Emp_name(name) {}

    // Display employee details
    void display() {
        cout << "Employee ID: " << Emp_id << "  Employee Name: " << Emp_name << endl;
    }
};

// Sales class inheriting from Employee class
class Sales : public Employee {
private:
    double sales_target;

public:
    // Constructor to initialize employee details and sales target
    Sales(int id, string name, double target) : Employee(id, name), sales_target(target) {}

    // Display sales and employee details
    void display() {
        Employee::display();  // Display employee details
        cout << "Sales Target: " << sales_target << endl;  // Display sales target
    }
};

int main() {
    // Create an Employee object
    Employee emp(101, "John");
    emp.display();  // Display employee details

    // Create a Sales object (which also has employee details)
    Sales salesEmp(102, "Alice", 50000);
    salesEmp.display();  // Display employee and sales details

    return 0;
}
