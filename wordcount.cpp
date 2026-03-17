#include <iostream>
#include <map>
#include <sstream>
using namespace std;

int main() {
    string text = "this is a test this is only a test";
    map<string, int> wordCount;
    string word;
    stringstream ss(text);

    while (ss >> word)
        wordCount[word]++;

    for (auto& p : wordCount)
        cout << p.first << ": " << p.second << endl;
}
