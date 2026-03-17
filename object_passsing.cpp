#include <iostream>
using namespace std;
class A
{
    int maths, social, science;

public:
    void org_marks()
    {
        cout << "Enter orginal marks for maths: ";
        cin >> maths;
        cout << "Enter orginal marks for social: ";
        cin >> social;
        cout << "Enter orginal marks for science: ";
        cin >> science;
    }
    void inc_marks()
    {
        cout << "Enter increased marks for maths: ";
        cin >> maths;
        cout << "Enter increased marks for social: ";
        cin >> social;
        cout << "Enter increased marks for science: ";
        cin >> science;
    }
    A tot_marks(A tot)
    {
        A fin;
        fin.maths = maths + tot.maths;
        fin.social = social + tot.social;
        fin.science = science + tot.science;
        return fin;
    }
    void disp()
    {
        cout << "Maths = " << maths << endl;
        cout << "social = " << social << endl;
        cout << "science = " << science << endl;
    }
};
int main()
{
    A obj, obj1, obj2;
    cout << "Enter original marks: " << endl;
    obj.org_marks();
    cout << "" << endl;
    cout << "Orginal marks are: " << endl;
    obj.disp();
    cout << "" << endl;
    cout << "Enter increased marks" << endl;
    obj1.inc_marks();
    cout << "" << endl;
    cout << "Increased marks are: " << endl;
    obj1.disp();
    cout << "" << endl;
    cout << "Now the total marks: " << endl;
    obj2 = obj1.tot_marks(obj);
    obj2.disp();
    cout << "" << endl;
    return 0;
}