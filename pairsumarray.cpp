#include<iostream>
using namespace std;

int main()
{
  int arr[] = {1,2,3,4,5,8,9,5,23,7,21,6,3};
  
  int size = sizeof(arr)/sizeof(arr[0]);
  int s=10;
  
//   cout << size << endl;

    
   for(int i=0; i<size; i++)
   {
       for(int j=i+1; j<size; j++)
       {
           if(arr[i]+arr[j]==s)
           {
               cout << arr[i] << " " <<arr[j] << endl;
           }
       }
   }
   
}