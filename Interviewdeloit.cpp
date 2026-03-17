#include <iostream>
#include <vector>
#include <algorithm>

int findSecondLargest(std::vector<int> arr) {
    if (arr.size() < 2) return -1;

    // Sort the array in descending order
    std::sort(arr.begin(), arr.end(), std::greater<int>());

    // Find the first number smaller than the largest
    int largest = arr[0];
    for (int i = 1; i < arr.size(); ++i) {
        if (arr[i] < largest) {
            return arr[i]; // Second largest found
        }
    }

    return -1; // All elements are same
}

int main() {
    std::vector<int> arr = {12, 35, 1, 10, 34, 1};
    int result = findSecondLargest(arr);
    if (result != -1) {
        std::cout << "Second largest element is " << result << std::endl;
    } else {
        std::cout << "No second largest element found." << std::endl;
    }
    return 0;
}







// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     vector<int> arr = {10, 56, 56, 2, 99, 99, 3};

//     // Step 1: Sabse bada dhoondo
//     int max = arr[0];
//     for (int i = 1; i < arr.size(); i++) {
//         if (arr[i] > max) {
//             max = arr[i];
//         }
//     }

//     // Step 2: Second max dhoondo, lekin max ko ignore karo
//     int secondMax = -1; // ya INT_MIN bhi le sakte ho
//     for (int i = 0; i < arr.size(); i++) {
//         if (arr[i] != max) { // max ko ignore karo
//             if (secondMax == -1 || arr[i] > secondMax) {
//                 secondMax = arr[i];
//             }
//         }
//     }

//     if (secondMax == -1) {
//         cout << "Second largest element nahi mila (saare elements same ho sakte hain)" << endl;
//     } else {
//         cout << "Second largest element: " << secondMax << endl;
//     }

//     return 0;
// }
