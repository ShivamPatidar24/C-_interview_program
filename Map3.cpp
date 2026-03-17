#include <iostream>
#include <map>
#include <algorithm>
#include <numeric>
using namespace std;

class Base
{
public:
    int id;
    string name;

    Base(int x, string y)
    {
        id = x;
        name = y;
    }

    bool operator<(const Base& other) const
    {
        if (id != other.id)
        {
            return id < other.id;
        }
        else
        {
            return name < other.name;
        }
    }
};

int main()
{
    map<Base, string> moj;

    moj[Base(247, "patidar")] = "shivam";
    moj.insert({Base(7, "manoj"), "SHIVAM"});
    moj.emplace(Base(24, "sandhya"), "shivam");

    for (auto x : moj)
    {
        cout << x.first.id << " -> "
             << x.first.name << " <- "
             << x.second << endl;
    }

    cout << endl;

    map<int, string> m;

    m.insert(make_pair(4, "shivam"));
    m[24] = "manoj";
    m[14] = "sandhya";
    m[14] = "shivam"; // overwrite

    for (auto x : m)
    {
        cout << x.first << " -> " << x.second << endl;
    }

    cout << m.at(24) << endl;

    return 0;
}