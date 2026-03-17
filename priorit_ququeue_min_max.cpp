#include<iostream>
#include<queue>
#include<vector>
using namespace std;

int main()
{
    // priority_queue<int, vector<int>, greater<int>> s;  ///for min prioeirty 
    priority_queue<int> s; ///// for max
     
    s.push(23);
    s.push(3);
    s.push(67);
    
    cout << s.top() << endl;
    
    s.pop();
     
    s.push(24);
        cout << s.top() << endl;

    while(!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
    
  
}