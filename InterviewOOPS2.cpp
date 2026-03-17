#include<iostream>
using namespace std;

class A 
{
    int size;
    int *data;
    
    public:
    A()
    {
        cout << "default constructor" << endl;
        size=0;
        data = nullptr;
    }
    A(int x)
    {
        cout << "para constructor" << endl;
        size = x;
        data = new int[size];
        for(int i=1; i < size; i++)
        {
            data[i] = i;
        }
    }
    
    A(const A& obj)
    {
        cout << "copy constructor" << endl;
        size = obj.size;
        data = new int[size];
        for(int i=0; i < size; i++)
        {
            data[i] = obj.data[i];
        }
    }
    
    A& operator = (const A& obj)
    {
        cout << "assig operator" << endl;
        if(this != &obj)
        {
            delete[] data;
            
            size = obj.size;
            data = new int[size];
            for(int i=0; i < size; i++)
            {
                data[i] = obj.data[i];
            }
        }
        return *this;
    }
    A(A&& obj)
    {
        cout << "move constructor" << endl;
        
        size = obj.size;
        data = obj.data;
        obj.size = 0;
        obj.data = nullptr;
        
    }
    A& operator = (A&& obj)
    {
        cout << "move assignment" << endl;
        if(this != &obj)
        {
            delete[] data;
            size = obj.size;
        data = obj.data;
        obj.size = 0;
        obj.data = nullptr;
            
        }
        return *this;
        
    }
    void print()
    {
        if(data != nullptr)
        {
        for(int i=0; i < size; i++)
        {
            cout << data[i] << " ";
        }
        cout << endl;
        }
        else
        {
            cout << "no value for print" << endl;
        }
    }
    
    ~A()
    {
        if(data != nullptr)
        {
            delete[] data;
            cout << "delete the obj" << endl;
        }
        else
        {
            cout << "alredy null" << endl;
        }
    }
    
};
int main() {
    A obj(10);
    obj.print();
    A obj1 = obj;  
    obj1.print();// copy constructor
    A obj2(7);
    obj = obj2;        // copy assignment
    obj.print();

    A obj3 = move(obj);  // move constructor
        obj3.print();

    obj.print();          // null
    obj3.print();

    A obj4 = move(obj2);  // move constructor
    obj4.print();

    A obj5 = move(A(24)); // temporary move
    obj5.print();
}
