#include<iostream>
#include<cstring>

class Person
{
protected:
    std::string Name;

public:
    Person(std::string s) : Name(s) {}

    virtual void Display()
    {
        std::cout << "Name : " << Name << std::endl;
    }

    virtual ~Person() {}
};

class Employee : virtual public Person
{
protected:
    int Emp_id;

public:
    Employee(std::string name, int eid) : Person(name), Emp_id(eid) {}

    // virtual void Display() override
    // {
    //     Person::Display();
    //     std::cout << "Emp id : " << Emp_id << std::endl;
    // }
};

class Student : virtual public Person
{
protected:
    int stud_id;

public:
    Student(std::string name, int sid) : Person(name), stud_id(sid) {}

    // virtual void Display() override
    // {
    //     Person::Display();
    //     std::cout << "Stud id : " << stud_id << std::endl;
    // }
};

class Student_Intern : public Employee, public Student
{
public:
    Student_Intern(std::string name, int empId, int studId)
        : Person(name), Employee(name, empId), Student(name, studId) {}

    void Display() override
    {
        Person::Display();
        std::cout << "Emp id : " << Emp_id << std::endl;
        std::cout << "Stud id : " << stud_id << std::endl;
    }
};
int main()
{
    Person* b = new Student_Intern("Shivam", 12, 24);
    b->Display();
    delete b;
    return 0;
}
