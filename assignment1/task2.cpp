#include <iostream>
#include <vector>
using namespace std;

int calls = 0;
int readCalls = 0;

void readArray(vector<long long>& a, int l, int r) {
    readCalls++;
    if (l == r) {
        cin >> a[l];
        return;
    }
    int m = (l + r) / 2;
    readArray(a, l, m);
    readArray(a, m + 1, r);
}

long long findMax(vector<long long>& a, int l, int r) {
    calls++;
    if (l == r)
        return a[l];

    int m = (l + r) / 2;
    long long left = findMax(a, l, m);
    long long right = findMax(a, m + 1, r);
    if (left > right)
        return left;
    return right;
}

int main() {
    int n;
    if (!(cin >> n) || n < 0 || n > 1000000) {
        cout << "Invalid input" << endl;
        return 0;
    }
    if (n == 0) {
        cout << "Empty array" << endl;
        return 0;
    }

    vector<long long> a(n);
    readArray(a, 0, n - 1);
    if (!cin) {
        cout << "Invalid input" << endl;
        return 0;
    }

    cout << findMax(a, 0, n - 1) << " (calls: " << calls << ")" << endl;
    return 0;
}