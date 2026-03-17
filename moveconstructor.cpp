// This program demonstrates the use of constructors, including copy and move constructors,
// and resource management using a dynamically allocated integer.

#include <iostream>

class move {
    int *p; // Pointer to dynamically allocated memory that holds an integer

public:
    // Constructor to initialize the object with an integer value
    move(int val) {
        std::cout << "Constructor called ..." << std::endl;
        p = new int;
        *p = val;
    }

    // Copy constructor (deep copy)
    move(const move &obj) {
        std::cout << "Copy constructor called ..." << std::endl;
        p = new int;
        *p = *(obj.p);
    }

    // Move constructor (transfer ownership)
    move(move &&obj) noexcept {
        std::cout << "Move constructor called ..." << std::endl;
        p = obj.p;        // Transfer ownership of resource
        obj.p = nullptr;  // Nullify source pointer to prevent double free
    }

    // Sets the value of the internal integer
    void set(int x) {
        *p = x;
    }

    // Displays the value stored in the dynamically allocated memory
    void display() const {
        if (p != nullptr)
            std::cout << "Value: " << *p << "\n";
        else
            std::cout << "No value (nullptr)\n";
    }

    // Destructor to clean up dynamically allocated memory
    ~move() {
        if (p != nullptr) {
            std::cout << "Destructor called, freeing memory...\n";
            delete p;
        } else {
            std::cout << "Destructor called, nothing to free (nullptr)...\n";
        }
    }
};

int main() {
    
    move m(12);                       // Constructor called
    move m1(m);                       // Copy constructor called
    move m2(std::move(m));            // Move constructor called
    m.display();                      // m should no longer hold any value (nullptr)
    m1.display();                     // Display values of m1 (copied)
    m2.display();                     // Display values of m2 (moved)

    move m4(23);                      // Constructor called
    move m5(std::move(move(333)));    // Temporary move object, move constructor called
    move m6(std::move(m4));

    m4.display();                     // Display values of m4
    m5.display();                     // Display values of m5
    m6.display();

    return 0;
}
