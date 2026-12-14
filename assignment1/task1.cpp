#include <iostream>
using namespace std;

int calls = 0;

long long digitSum(long long n, int b) {
    calls++;
    if (n == 0)
        return 0;

    return n % b + digitSum(n / b, b);
}

int main() {
    long long n;
    int b;

    if (!(cin >> n >> b) || n < 0 || b < 2) {
        cout << "Invalid input" << endl;
        return 0;
    }

    cout << digitSum(n, b);
    cout << " (calls: " << calls << ")" << endl;

    return 0;
}