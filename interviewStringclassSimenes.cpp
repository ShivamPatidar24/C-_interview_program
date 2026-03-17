#include <iostream>
#include <cstring>

class String {
    char* str;  // dynamically allocated string

public:
    // Default constructor
    String() {
        str = new char[1];
        str[0] = '\0';
    }

    // Parameterized constructor
    String(const char* s) {
        str = new char[strlen(s) + 1];
        strcpy(str, s);
    }

    // Copy constructor
    String(const String& s) {
        str = new char[strlen(s.str) + 1];
        strcpy(str, s.str);
    }
 String& operator=(const String& s) {
        if (this != &s) {
            delete[] str;
            str = new char[strlen(s.str) + 1];
            strcpy(str, s.str);
        }
        return *this;
    }
    // Destructor
    ~String() {
        delete[] str;
    }

    // Function to display string
    void display() const {
        std::cout << str << std::endl;
    }

    // Function to return length
    int length() const {
        return strlen(str);
    }
};

int main() {
    String s;
    String s1="hello";
    String s2(s1);  // Copy constructor call

    std::cout << "String 1: ";
    
    s1.display();
  

    std::cout << "String 2 (copied): ";
    s2.display();

      s = s1;
    s.display();

    std::cout << "Length of String 1: " << s1.length() << std::endl;

    return 0;
}
