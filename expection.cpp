#include <iostream>
using namespace std;

class Error
{
public:
    string msg;
    Error(string m) : msg(m) {}
};

void process()
{
    try
    {
        throw Error("File not found");
    }
    catch(Error& e)
    {
        cout << "process(): " << e.msg << endl;
        throw;   // rethrow
    }
}

int main()
{
    try
    {
        process();
    }
    catch(Error& e)
    {
        cout << "main(): " << e.msg;
    }
}
