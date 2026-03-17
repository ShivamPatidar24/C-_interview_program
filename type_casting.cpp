#include <iostream>
#include <typeinfo>
using namespace std;

class Base {
public:
    virtual void show() { cout << "Base class" << endl; }
};

class Derived : public Base {
public:
    void show() override { cout << "Derived class" << endl; }
};

int main() {
    // -------- dynamic_cast --------
    Base* b = new Derived();
    b->show(); // Output: Derived class

    Derived* d = dynamic_cast<Derived*>(b);
    if (d)
        d->show(); // Output: Derived class

    // -------- static_cast --------
    int i = 10;
    float f = static_cast<float>(i);
    cout << "Type of f: " << typeid(f).name() << endl;
    cout << "Value of f: " << f << endl;

    // -------- const_cast (safe example) --------
    int x = 34;
    const int* p = &x;                 // pointer to const int
    int* q = const_cast<int*>(p);      // const hata diya
    *q = 50;                           // allowed (safe)
    cout << "After const_cast: " << x << endl;

    delete b;
    return 0;
}











// #include<iostream>
// using namespace std;
// class Base
// {
//   public:
//   virtual void print()
//   {
//       cout << "base" << endl;
//   }
// };
// class Dervied : public Base
// {
//     public:
//     void print()
//     {
//         cout << "dervied" << endl;
//     }
// };

// int main()
// {
//     Base *ptr = new Dervied;
    
//     ptr->print();
    
//     Dervied *obj = dynamic_cast<Dervied*>(ptr);
//     Dervied *obj1 = static_cast<Dervied*>(ptr);
    
//     obj->print();
//     obj1->print();
// }