#include <iostream>
#include <queue>
using namespace std;

int main()
{
    priority_queue<int, vector<int>, greater<int>> pq;

    pq.push(10);
    pq.push(5);
    pq.push(20);
    pq.push(1);

    while(!pq.empty())
    {
        cout << pq.top() << " ";
        pq.pop();
    }
    return 0;
}

///////////////////////pair



// #include <iostream>
// #include <queue>
// using namespace std;

// int main()
// {
//     priority_queue<
//         pair<int,int>,
//         vector<pair<int,int>>,
//         greater<pair<int,int>>
//     > pq;

//     pq.push({10,1});
//     pq.push({20,2});
//     pq.push({5,3});

//     while(!pq.empty())
//     {
//         cout << pq.top().first << " " << pq.top().second << endl;
//         pq.pop();
//     }
//     return 0;
// }
