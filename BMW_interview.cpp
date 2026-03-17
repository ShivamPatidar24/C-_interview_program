#include <iostream>
#include <cstring>
using namespace std;

class MyString
{
    int *val;
    char *ptr;

public:
    // Default constructor
    MyString()
    {
        cout << "default constructor\n";
        val = new int(0);
        ptr = new char[1];
        ptr[0] = '\0';
    }

    // Parameterized constructor
    MyString(int x, const char *cr)
    {
        cout << "parameter constructor\n";
        val = new int;
        *val = x;
        ptr = new char[strlen(cr) + 1];
        strcpy(ptr, cr);
    }

    // Copy constructor
    MyString(const MyString &obj)
    {
        cout << "copy constructor\n";
        val = new int;
        ptr = new char[strlen(obj.ptr) + 1];
        *val = *(obj.val);
        strcpy(ptr, obj.ptr);
    }

    // + operator overloading
    MyString operator+(const MyString &other)
    {
        cout << "plus operator overloading\n";
        MyString m;
        *(m.val) = *val + *(other.val);
        delete[] m.ptr;
        m.ptr = new char[strlen(ptr) + strlen(other.ptr) + 1];
        strcpy(m.ptr, ptr);
        strcat(m.ptr, other.ptr);
        return m;
    }
    

    MyString &operator=(const MyString &other)
    {
        cout << "Assisgment operator \n";
        if (this != &other)
        {
            delete val;
            delete[] ptr;
            val = new int;
            *val = *(other.val);
            ptr = new char[strlen(other.ptr) + 1];
            strcpy(ptr, other.ptr);
        }
        return *this;
    }
    void set(int x)
    {
        cout << "set new value" << endl;
        *val = x;
    }
    // Display function
    void display()
    {
        cout << "value is : " << *val << " " << ptr << endl;
    }
    ~MyString()
    {
        delete val;
        delete[] ptr;
    }
};

int main()
{
    MyString obj(10, "Shivam");
    obj.display();

    MyString obj1 = obj; // Copy constructor
    obj1.display();
    // obj.set(87);
    // obj.display();
    // obj1.display();
    MyString obj5(33, "manoj");
    obj5.display();
    MyString obj2;     // Default constructor
    obj2 = obj + obj5; // + operator + assignment operator
    obj2.display();

    MyString obj3(20, "patidar"); // Parameter constructor
    obj3.display();
    obj3 = obj; // Assignment operator
    obj3.display();

    return 0;
}
