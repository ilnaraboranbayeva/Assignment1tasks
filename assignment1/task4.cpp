#include <iostream>
using namespace std;

long long calls = 0;

long long G(int n, long long p, long long q) {
    calls++;
    if (n == 0)
        return p;
    if (n == 1)
        return q;
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    long long p, q;
    int n;
    const int limit = 1000000000;
    if (!(cin >> p >> q >> n) || n < 0 ||
        p < -limit || p > limit || q < -limit || q > limit) {
        cout << "Invalid input" << endl;
        return 0;
    }
    if (n > 40) {
        cout << "n is too big, it will take too long" << endl;
        return 0;
    }

    long long answer = G(n, p, q);
    cout << answer << " (calls: " << calls << ")" << endl;
    return 0;
}