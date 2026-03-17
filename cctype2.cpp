#include <iostream>
#include <cctype>
using namespace std;

int main() {

    char ch = 'A';

    cout << "Original char: " << ch << endl;

    cout << "tolower: " << (char)tolower(ch) << endl;
    cout << "toupper: " << (char)toupper('b') << endl;

    cout << "isalpha('A'): " << isalpha('A') << endl;
    cout << "isdigit('5'): " << isdigit('5') << endl;
    cout << "islower('a'): " << islower('a') << endl;
    cout << "isupper('Z'): " << isupper('Z') << endl;
    cout << "isspace(' '): " << isspace(' ') << endl;
    cout << "isblank('\\t'): " << isblank('\t') << endl;
    cout << "ispunct('!'): " << ispunct('!') << endl;
    cout << "isxdigit('F'): " << isxdigit('F') << endl;

    return 0;
}