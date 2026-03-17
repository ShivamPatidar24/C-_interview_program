#include <iostream>
using namespace std;

int main() {
    long long n = 1000000;

    long long sum = 0;

    for(long long i = 0; i < n; i++) {
        for(long long j = 0; j < n; j++) {
            sum++;
        }
    }

    cout << sum << endl;
}
