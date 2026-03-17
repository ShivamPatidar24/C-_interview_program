#include<iostream>
#include<vector>
#include<algorithm>
#include<numeric>
using namespace std;


int main()
{
    vector<int> v = {12,21,21,4,3,4,67,3,3,21,1235,89};
    vector<int>::iterator iter;
    v.push_back(247);
    
    for(int x : v)
    {
        cout << x << " " ;
    }
    cout << endl;
    int count = std::count(v.begin(), v.end(),3);
    cout << "accurance value "<< count << endl;
    
    cout << "size " << v.size() << endl;
    
    int sum = std::accumulate(v.begin(), v.end(),0);
    cout <<"sum of all : " << sum << endl;
    v.insert(v.end()-3, 872);
     v.pop_back();
    
    for(int x : v)
    {
        cout << x << " " ;
    }
    
    cout << endl;

    iter = v.begin()+7;
    cout << *iter << endl;

    auto find = std::find(v.begin(), v.end(),1235);

    if(find != v.end())
    {
        cout << "find" << endl;
    }
    else
    {
        cout << "not find" << endl;
    }
    auto uni = std::unique(v.begin(), v.end());

    v.erase(uni, v.end());
    // cout << endl;
    for(int x : v)
    {
        cout << x << " " ;
    }
        cout << endl;
    
        cout << v.front() << endl;
    cout << v.back() << endl;
    cout << v.size() << endl;
    cout << v.capacity() << endl;
}
