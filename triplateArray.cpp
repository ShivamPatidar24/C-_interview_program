#include<iostream>
#include<vector>
using namespace std;

int main()
{
  vector<int> v = {1,2,3,4,5};
  
//   int size = sizeof(arr)/sizeof(arr[0]);
  int s=11;
  
//   cout << size << endl;

    vector<vector<int>> result;
   for(int i=0; i<v.size(); i++)
   {
       for(int j=i+1; j<v.size(); j++)
       {
           for(int k=j+1; k<v.size(); k++)
           {
               if(v[i]+v[j]+v[k]==s)
               {
                   cout << v[i] << " " << v[j] << " " << v[k] << endl;
               }
           }
       }
   }
   
  
   
}