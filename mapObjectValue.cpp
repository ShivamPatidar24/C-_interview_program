#include <iostream>
#include <map>
using namespace std;

class person {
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

    void print() const {
        cout << name << " " << age << endl;
    }


};

int main() {
    map<int, person> peo;

    peo[34] = person("shivam", 24);
    peo[1] = person("mahi", 7);
    peo[2] = person("gunjan", 23);

    peo.insert(make_pair(23, person("raj", 45)));
    for(map<int, person>::iterator it = peo.begin(); it != peo.end(); it++)
    {
        std::cout << it->first << ":" << flush;
        it->second.print();
    }

    return 0;
}
