#include <iostream>
#include <queue>
using namespace std;


class Student
{
 
    
    public:
       int marks;
    
    Student(int x)
    {
        marks = x;
    }
    
};

class  cmp 
{
    public:
    bool operator()(Student a, Student b)
    {
        return a.marks < b.marks;
    }
};
int main()
{
    priority_queue<Student, std::vector<Student>, cmp> pq;

    pq.push(Student(10));
    pq.push(Student(5));
     pq.push(Student(210));
    pq.push(Student(51));
     pq.push(Student(102));
    pq.push(Student(95));


    while(!pq.empty())
    {
        cout << pq.top().marks << " ";
        pq.pop();
    }
    return 0;
}
