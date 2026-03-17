#include <iostream>
#include <cstring>
using namespace std;

class Myclass
{
    char *name;
    int age;

public:
    // Constructor
    Myclass(const char *n, int a)
    {
        name = new char[strlen(n) + 1];
        strcpy(name, n);
        age = a;
    }

    // ✅ Correct Deep Copy Constructor
    Myclass(const Myclass &source)
    {
        name = new char[strlen(source.name) + 1];
        strcpy(name, source.name);   // ✅ actual deep copy
        age = source.age;
    }

    void PrintData()
    {
        cout << name << "  " << age << endl;
    }

    // Destructor
    ~Myclass()
    {
        delete[] name;
    }
};

int main()
{
    Myclass obj1("John", 30);
    Myclass obj2 = obj1;   // Deep copy constructor call

    obj1.PrintData();
    obj2.PrintData();

    return 0;
}