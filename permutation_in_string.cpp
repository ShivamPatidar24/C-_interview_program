#include <iostream>
#include <vector>
using namespace std;

bool checkPermutation(string s, string s1)
{
    if(s.length() > s1.length())
        return false;

    vector<int> countS(26,0), countW(26,0);

    for(int i=0;i<s.length();i++)
    {
        countS[s[i]-'a']++;
        countW[s1[i]-'a']++;
    }

    if(countS == countW)
        return true;

    for(int i=s.length(); i<s1.length(); i++)
    {
        countW[s1[i]-'a']++;           // add new char
        countW[s1[i-s.length()]-'a']--;// remove old char

        if(countS == countW)
            return true;
    }

    return false;
}

int main()
{
    string s = "ab";
    string s1 = "suhybaufh";

    if(checkPermutation(s,s1))
        cout<<"True";
    else
        cout<<"False";

    return 0;
}