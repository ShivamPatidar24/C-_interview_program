#include <iostream>
using namespace std;

int main() {
    unsigned int x = 0x12345678;
    unsigned char *c = (unsigned char*)&x;

    cout << "Memory bytes: ";
    for(int i=0; i<sizeof(x); i++) {
        printf("%02x ", c[i]);
    }
    cout << endl;

    if(c[0] == 0x78)
        cout << "System is Little Endian" << endl;
    else if(c[0] == 0x12)
        cout << "System is Big Endian" << endl;

    return 0;
}




// #include<iostream>
// using namespace std;

// int main()
// {
//     int x = 1;
//     char *ptr = (char*)&x;

//     if(*ptr == 1)
//         cout << "Little Endian";
//     else
//         cout << "Big Endian";
// }
