#include <iostream>
#include<chrono>
#include <cstring>
using namespace std;

class MyString
{
    int *ptr;
    char *name;

public:
    // Default constructor
    MyString()
    {
        cout << "default constructor" << endl;
        ptr = new int(0); // safe initialization
        name = new char[1];
        name[0] = '\0';
    }

    // Parameterized constructor
    MyString(int x, const char *p)
    {
        cout << "Parameter constructor" << endl;
        ptr = new int;
        *ptr = x;
        name = new char[strlen(p) + 1];
        strcpy(name, p);
    }

    // Copy constructor
    MyString(const MyString &obj)
    {
        cout << "copy constructor" << endl;
        ptr = new int;
        *ptr = *(obj.ptr);
        name = new char[strlen(obj.name) + 1];
        strcpy(name, obj.name);
    }

    // Move constructor
    MyString(MyString &&obj)
    {
        cout << "move constructor" << endl;
        ptr = obj.ptr;
        name = obj.name;
        obj.ptr = nullptr;
        obj.name = nullptr;
    }

    // Assignment operator
    MyString &operator=(const MyString &obj)
    {
        cout << "assignment operator" << endl;
        if (this != &obj)
        {
            delete ptr;
            delete[] name;

            ptr = new int;
            *ptr = *(obj.ptr);
            name = new char[strlen(obj.name) + 1];
            strcpy(name, obj.name);
        }
        return *this;
    }

    // Plus operator
    MyString operator+(const MyString &obj)
    {
        cout << "plus operator" << endl;
        MyString m;
        *(m.ptr) = *ptr + *(obj.ptr);

        delete[] m.name;
        m.name = new char[strlen(name) + strlen(obj.name) + 1];
        strcpy(m.name, name);
        strcat(m.name, obj.name);

        return m;
    }

    // Display
    void display()
    {
        if (ptr == nullptr && name == nullptr)
        {
            cout << "no value ---------------------" << endl;
        }
        else
        {
            cout << "id : " << *ptr << endl
                 << "name : " << name << endl;
        }
    }

    // Destructor
    ~MyString()
    {
        if (ptr == nullptr && name == nullptr)
        {
            cout << "nothing to free" << endl;
        }
        else
        {
            delete ptr;
            delete[] name;
            cout << "destructor called, memory freed" << endl;
        }
    }
};

int main()
{
    MyString obj(10, "Shivam");
    obj.display();

    MyString obj1 = obj; // Copy constructor
    obj1.display();

    MyString obj5(33, "manoj");
    obj5.display();

    MyString obj2;     // Default constructor
    obj2 = obj + obj5; // + operator + assignment operator
    obj2.display();

    MyString obj7(move(obj5)); // Move constructor
    obj7.display();
    // ⚠️ Do NOT use obj5 after move

    MyString obj8(move(MyString(24, "DHONI")));
    obj8.display();

    MyString obj9(move(obj1));
    obj9.display();
    // ⚠️ Do NOT use obj1 after move

    MyString obj3(20, "patidar"); // Parameter constructor
    obj3.display();

    obj3 = obj; // Assignment operator
    obj3.display();

    MyString obj10(move(obj3));
    obj10.display();
    // ⚠️ Do NOT use obj3 after move

    return 0;
}
