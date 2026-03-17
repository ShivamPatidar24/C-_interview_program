#include <iostream>
using namespace std;

class Singleton
{
private:
    int data;

    Singleton()
    {
        cout << "Singleton constructor called" << endl;
    }

public:
    // Prevent copy
    Singleton(const Singleton&) = delete;
    Singleton& operator=(const Singleton&) = delete;

    static Singleton& getInstance()
    {
        static Singleton instance; // Meyers Singleton
        return instance;
    }

    void SetData(int d)
    {
        data = d;
    }

    int GetData()
    {
        return data;
    }
};

int main()
{
    Singleton& s = Singleton::getInstance();
    Singleton& s1 = Singleton::getInstance();

    s.SetData(120);
    s1.SetData(293);

    cout << "Data from s: " << s.GetData() << endl;
    cout << "Data from s1: " << s1.GetData() << endl;

    cout << "Address of s: " << &s << endl;
    cout << "Address of s1: " << &s1 << endl;
}