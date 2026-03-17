#include <iostream>
#include <cstring>
using namespace std;

class Exam
{

    int *id;
    char *name;

public:
    Exam()
    {
        cout << "default constructor" << endl;
        id = new int(0);
        name = new char[1];
        name[0] = '\0';
    }

    Exam(int x, const char *n)
    {
        cout << "parameter constructor" << endl;
        id = new int;
        *id = x;
        name = new char[strlen(n) + 1];
        strcpy(name, n);
    }

    Exam(const Exam &obj)
    {
        cout << "copy constructor" << endl;
        id = new int;
        *id = *(obj.id);
        name = new char[strlen(obj.name) + 1];
        strcpy(name, obj.name);
    }

    Exam &operator=(const Exam &obj)
    {
        cout << "assign opertor" << endl;
        if (this != &obj)
        {
            delete id;
            delete[] name;
            id = new int;
            *id = *(obj.id);
            name = new char[strlen(obj.name) + 1];
            strcpy(name, obj.name);
        }
        return *this;
    }

    Exam(Exam &&obj)
    {
        cout << "move constructor" << endl;
        id = obj.id;
        name = obj.name;
        obj.id = nullptr;
        obj.name = nullptr;
    }

    Exam operator+(const Exam &obj)
    {
        cout << "plus opertor" << endl;
        Exam x;

        *(x.id) = *id + *(obj.id);
        delete[] x.name;
        x.name = new char[strlen(name) + strlen(obj.name) + 1];
        strcpy(x.name, name);
        strcat(x.name, obj.name);
        return x;
    }

    Exam &operator=(Exam &&obj)
    {
        cout << "move assign" << endl;
        if (this != &obj)
        {
            delete id;
            delete[] name;
            id = obj.id;
            name = obj.name;
            obj.id = nullptr;
            obj.name = nullptr;
        }

        return *this;
    }

    void print()
    {
        if (id == nullptr || name == nullptr)
        {
            cout << "Empty object" << endl;
            return;
        }
        cout << "id : " << *id << " name : " << name << endl;
    }
    ~Exam()
    {
        delete id;
        delete[] name;
    }
};
int main()
{
    Exam obj;
    Exam obj1(12, "Shivam");
    cout << "----- object 1 -----" << endl;
    obj1.print();
    Exam obj2(76, "mihir");
    cout << "----- object 2 -----" << endl;

    obj2.print();
    Exam obj3 = obj2;
    cout << "----- object 3 -----" << endl;

    obj3.print();
    Exam obj4;
    obj4 = obj3;
    cout << "----- object 4 -----" << endl;

    obj4.print();
    Exam obj5(move(obj2));
    cout << "----- object 5 -----" << endl;

    obj5.print();
    Exam obj6;
    obj6 = obj4 + obj1;
    cout << "----- object 6 -----" << endl;

    obj6.print();
    Exam obj7(move(Exam(99, "bro")));
    cout << "----- object 7 -----" << endl;

    obj7.print();

    cout << "----- object 8 -----" << endl;

    ;
}