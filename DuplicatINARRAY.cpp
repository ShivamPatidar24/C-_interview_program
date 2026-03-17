#include<iostream>
using namespace std;

int main()
{
  int arr[] = {23,161,4,6,7,43,75,22,11,46};
  
  int size = sizeof(arr)/sizeof(arr[0]);
  bool noduplicat;
  
//   cout << size << endl;

    
   for(int i=0; i<size; i++)
   {
       for(int j=i+1; j<size; j++)
       {
           if(arr[i]==arr[j])
           {
               cout << "this number is duplicat " << arr[i] << endl;
               noduplicat = true;
               break;
           }
       }
   }
   
   if(!noduplicat)
   {
       cout << "no duplicat" << endl;
   }
}