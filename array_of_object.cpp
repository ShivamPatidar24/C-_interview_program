#include<iostream>
using namespace std;

class Base 
{
    int id;
    string name;
    
    public: 
    
    void input()
    {
        cout << "id : ";
        cin>>id;
        
        cout << "name : ";
        cin>>name;
    }
    
    void print()
    {
        cout << "id : " << id << " name : " << name << endl;
    }
};

int main()
{
    Base obj[3];
    
    for(int i=0; i<3; i++)
    {
        cout << "\n Student - " << i+1 << endl;
        obj[i].input();
    }
    
    cout << "\n student deatils \n" << endl;
    for(int i=0; i<3; i++)
    {
        obj[i].print();
    }
}