#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    vector<pair<int,int>> v = {{2,4}, {4,3}, {7,8}};

    // Sort by second element of pair
    sort(v.begin(), v.end(), [](const pair<int,int>& a, const pair<int,int>& b){
        return a.second < b.second;
    });


    for(auto &p : v){
        int first = min(p.first, p.second);
        int second = max(p.first, p.second);
        cout << "{" << first << "," << second << "} ";
    }
    cout << endl;
    // Print sorted vector
    // for(auto &p : v){
    //     cout << "{" << p.first << "," << p.second << "} ";
    // }
    // cout << endl;

    return 0;
}
