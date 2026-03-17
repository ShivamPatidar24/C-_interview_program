#include <iostream>
using namespace std;

int main() {
    int arr[] = {12, 45, 3, 78, 34, 90, 56};
    int n = sizeof(arr)/sizeof(arr[0]);

    int first = -1, second = -1, third = -1;

    for(int i=0; i<n; i++) {
        if(arr[i] > first) {
            third = second;
            second = first;
            first = arr[i];
        }
        else if(arr[i] > second && arr[i] != first) {
            third = second;
            second = arr[i];
        }
        else if(arr[i] > third && arr[i] != second && arr[i] != first) {
            third = arr[i];
        }
    }

    cout << "Top 3 largest elements: "
         << first << " " << second << " " << third;
}
