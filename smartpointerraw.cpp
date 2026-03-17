#include<iostream>

template<typename T>
class smartPointer
{
    T* ptr;
    public:
    explicit smartPointer(T* p = nullptr)
    {
        ptr = p;
    }

    ~smartPointer()
    {
        delete ptr;
    }

    T& operator*() const{
        return *ptr;
    }
    T* operator->() const{
        return ptr;
    }
    // smartPointer(const smartPointer&) = delete;
    // smartPointer operator = (const smartPointer&) = delete;

};

class Base
{
    int a;
    public:
    Base(int s)
    {
        a = s;
    }
    void display()
    {
        std::cout << "value of class is : " << a << std::endl;
    }
};
int main()
{
    smartPointer<int> sp(new int(23));
    std::cout << "value : " << *sp<<std::endl;
    
    smartPointer<Base> b(new Base(44));
    b->display();

    std::cout << sizeof(b) << std::endl;
    return 0;

}