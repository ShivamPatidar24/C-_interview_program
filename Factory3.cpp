#include<iostream>
using namespace std;
class Animal
{
    public:
    virtual void speak() = 0;
    // static Animal *Factory(int type);
};

class Dog : public Animal
{
    public:
    void speak()
    {
        cout << "dog says woof ! " << endl;
    }
};
class Cat : public Animal
{
    public:
    void speak(){
        cout << "cat says meow ! " << endl;
    }
};

class AnimalFactory
{
    public:
static Animal* Factory(int type)
{
    if(type == 1)
    {
        return new Dog();
    }
    else if(type == 2)
    {
        return new Cat();
    }
    else
    {
        return nullptr;
    }
}
};

int main()
{
    Animal *obj = AnimalFactory::Factory(1);
    Animal *obj2 = AnimalFactory::Factory(2);
    obj->speak();
    obj2->speak();
    
}