#include <iostream>
using namespace std;
class A
{
    int a, b;

public:
    void init_data(int x, int y)
    {
        a = x;
        b = y;
    }
    void *operator new(size_t size)
    {
        cout << "size = " << size << endl;
        void *p = malloc(size);
        return p;
    }
    void operator delete(void *p)
    {
        free(p);
    }
    void disp() { cout << "a = " << a << endl
                       << "b = " << b << endl; }
};
int main()
{
    A *aptr = new A;
    aptr->init_data(10, 20);
    aptr->disp();
    delete (aptr);
    return 0;
}