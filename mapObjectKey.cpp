#include <iostream>
#include <map>
using namespace std;

class person
{
    string name;
    int age;

public:
    person() : name(""), age(0) {}

    person(const person &obj)
    {
        cout << "copy constructor is running " << endl;
        name = obj.name;
        age = obj.age;
    }
    person(string name, int age) : name(name), age(age) {}

    void print() const
    {
        cout << name << " " << age << endl;
    }
    bool operator < (const person &other) const 
    {
        if(name == other.name)
        {
            return age < other.age;
        }
        else
        {

        return name < other.name;
        }
    } 

};

int main()
{
    map<person, int> peo;

    peo[person("shivam", 24)] = 80;
        peo[person("shivam", 124)] = 230;

    peo[person("om", 2)] = 90;
    peo[person("ravan", 4)] = 10;

    // peo.insert(make_pair(23, person("raj", 45)));
    for (map<person, int>::iterator it = peo.begin(); it != peo.end(); it++)
    {
        std::cout << it->second << ":" << flush;
        it->first.print();
    }

    return 0;
}
