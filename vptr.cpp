#include <iostream>

class Base
{
public:
   virtual void f1()
    {
        std::cout << "< Base function f1 >" << std::endl;
    }

    virtual void f2()
    {
        std::cout << "< Base function f2 >" << std::endl;
    }
     void f3()
    {
        std::cout << "< Base function f3 >" << std::endl;
    }
     void f4()
    {
        std::cout << "< Base function f4 >" << std::endl;
    }
};

class Dervied : public Base
{
public:
     void f1()
    {
        std::cout << "< Dervied function f1 >" << std::endl;
    }
    void f2()
    {
        std::cout << "< Dervied function f2 >" << std::endl;
    }
    void f4(int a)
    {
        std::cout << "< Dervied function f4 >" << std::endl;
    }
};

int main()
{
    Base *p = new Dervied();
    p->f1();  //LD
    p->f2();  //LD
    p->f3();   //ED
    p->f4();   //ED
    
    std::cout << sizeof(p) << std::endl;
    }




// #include<iostream>

// class A
// {
//     public:
//     void a()
//     {
//         std::cout << "BASE A" << "\n";
//     }
//     virtual void b()
//     {
//                 std::cout << "BASE B" << "\n";

//     }
//     void c()
//     {
//                 std::cout << "BASE C" << "\n";

//     }
//     virtual void d()
//     {
//                 std::cout << "BASE D" << "\n";

//     }
//     virtual void e()
//     {
//                 std::cout << "BASE E" << "\n";

//     }
// };
// class B: public A
// {
//     public:
//     void a()
//     {
//         std::cout << "Child A" << "\n";

//     }
//     void b()
//     {
//         std::cout << "Child B" << "\n";

//     }
//     void c()
//     {
//              std::cout << "Child C" << "\n";

//     }
//     void e()
//     {
//         std::cout << "Child E" << "\n";

//     }

// };

// int main()
// {
//     B *p;
//     B obj;
//     p = &obj;
//     p->a(); //EB
//     p->b(); // LB
//     p->c(); //EB
//     p->d(); //LB
//     p->e(); //LB
// }