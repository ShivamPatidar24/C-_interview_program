#include <iostream>
using namespace std;

int main() {
    char str[] = "shivamp atidarss";
    int c=0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];
        int count = 0;
        
        
        if (ch == ' ')  
            continue;

                  

        // agar character pehle aa chuka hai to skip
        int repeat = 0;
     

        for (int k = 0; k < i; k++) {
            
            if (str[k] == ch) {
                repeat = 1;
                break;
            }
        }
                

        if (repeat == 1)
            continue;

    

        for (int j = 0; str[j] != '\0'; j++) {
                      
            if (str[j] == ch)
                count++;
        }

        cout << "value print  " << ch << " " << count << " " <<endl ;
    }

    return 0;
}
