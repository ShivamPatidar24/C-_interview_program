#include<iostream> 
using namespace std;
void div(int a, int b, int c)
{
    if (b != 0)
    {
        c = (a / b);
        cout << "c =" << c << endl;
    }
    else
        throw b;
}
int main()
{
    int x = 10, y = 0, z = 0;
    try
    {
        div(x, y, z);
    }
    catch (...)
    {
        cout << "cought" << endl;
        cout << "number cannot divide by zero" << endl;
        cout << "Practice makes man perfect" << endl;
    }
}