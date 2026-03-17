#include <iostream>
using namespace std;

int main() {
    int matrix[3][3] = {
        {19, 2, 45},
        {49, 6, 8},
        {33, 9, 7}
    };

    int first_min = 9999;   // Initialize with a large value
    int second_min = 9999;  // Initialize with a large value

    // Find the first minimum
    for (int i = 0; i < 3; i++) {
    
        for(int j=0; j<3; j++)
        {
            int val = matrix[i][j];
            if(val<first_min)
            {
                second_min = first_min;
                first_min = val;
            }
            else if(val < second_min && first_min != val)
            {
                second_min = val;
            }

        }
    }

    cout << "Second lowest number is: " << second_min << " ----- " << first_min << std::endl;

    return 0;
}
