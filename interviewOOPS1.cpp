#include<iostream>
using namespace std;

class Base
{
    int x;
    int y;
    
    public:
    Base() : x(0), y(0) {}
    Base(int x, int y) : x(x), y(y) {}
    Base(const Base& obj)
    {
        x = obj.x;
        y = obj.y;
        
        cout << "copy constexpr" << endl;
    }
    Base operator *(const Base& obj)
    {
        Base otr;
        
        otr.x = x * obj.x;
        otr.y = y * obj.y;
        cout << "multi " << endl;
        return otr;
    }
    void operator++(int)
    {
        x++;
        y++;
    }
    void print()
    {
        cout << x << " " << y << endl;
    }
    
    friend istream& operator >> (istream& in, Base& obj)
    {
        in >> obj.x >> obj.y;
        return in;
        
    }
    friend ostream& operator << (ostream& out, const Base& obj)
    {
        out << obj.x << " " << obj.y;
        return out;
    }
    
};
int main(){
    
    
    Base b(12,45);
    Base b1(b);
    b1.print();
    Base b2(33, 89);
    b2.print();
    b2++;
    b2.print();
    Base b4;
    b4 = b2 * b1;
    b4.print();
    
    Base obj;
    cout << "value enter in cin >> ";
    cin >> obj;
    cout << "value are : "<<obj <<endl; 
}