#include <iostream>
#include <cstring>

class COPY
{
    int *a;
    char *name;

public:
    COPY(int x, const char *y)
    {
        std::cout << "constructor " << std::endl;
        a = new int;
        name = new char[strlen(y) + 1];
        *a = x;
        strcpy(name, y);
    }
    
    COPY(const COPY &obj)  // Deep copy constructor
    {
                std::cout << "copy constructor " << std::endl;

        a = new int;
        name = new char[strlen(obj.name) + 1];
        *a = *(obj.a);
        strcpy(name, obj.name);
    }


    
    // ✅ Correct Move Constructor
    COPY(COPY &&obj) noexcept
    {

        a = obj.a;
        name = obj.name;
        obj.a = nullptr;  // Avoid double delete
        obj.name = nullptr;
        std::cout << "Move Constructor Called\n";
    }

    void setData(int x, const char *y)
    {
        if (a != nullptr && name != nullptr)
        {
            *a = x;
            strcpy(name, y);
        }
    }

    void print()
    {
        if (a == nullptr || name == nullptr)
        {
            std::cout << "this object now null.\n";
        }
        else
        {
            std::cout << *a << " " << name << std::endl;
        }
    }
    

    ~COPY()
    {
                std::cout << "Destructor " << std::endl;

        delete a;
        delete[] name;
    }
};

int main()
{
    COPY obj(24, "Shivam");
    COPY obj2(obj);
    COPY obj1(std::move(obj)); // ✅ Move constructor will be called
    
    COPY obj3(std::move(COPY(22, "Sandhya")));
    obj1.print();
    obj2.print();
    obj3.print();
    obj1.setData(7, "Sachin Mahindra");

    obj.print();  // Now prints "Object has been moved."
    obj1.print(); // ✅ Now prints "7 Sachin Mahindra"

    return 0;
}
