// Online C++ compiler to run C++ program online
#include <iostream>

int main() {
    // Write C++ code here
    int buf[100];
    int *ptr =new(buf) int;
    
    *ptr = 89;
    
    std::cout << *ptr << " -- " <<"Try programiz.pro"<< std::endl;
    
    // free(ptr);
    
    
    *ptr = 7;
    std::cout << *ptr << std::endl;

    return 0;
}