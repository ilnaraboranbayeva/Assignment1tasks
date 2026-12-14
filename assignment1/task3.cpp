#include <iostream>
using namespace std;

int fastCalls = 0, linearCalls = 0;

long long linearPower(long long a, long long n, long long m) {
    linearCalls++;
    if (n == 0)
        return 1 % m;
    return a * linearPower(a, n - 1, m) % m;
}

long long fastPower(long long a, long long n, long long m) {
    fastCalls++;
    if (n == 0)
        return 1 % m;

    long long half = fastPower(a, n / 2, m);
    long long result = half * half % m;
    if (n % 2 == 1)
        result = result * a % m;
    return result;
}

int main() {
    long long a, n, m;
    if (!(cin >> a >> n >> m) || n < 0 || m <= 0 || m > 2000000000) {
        cout << "Invalid input";
        return 0;
    }

    a %= m;
    if (a < 0)
        a += m;

    long long fast = fastPower(a, n, m);
    cout << fast << '\n';
    cout << "fast: " << fast << " (calls: " << fastCalls << ")\n";

    if (n <= 5000) {
        long long linear = linearPower(a, n, m);
        cout << "linear: " << linear << " (calls: " << linearCalls << ")";
    } else {
        cout << "linear: skipped";
    }
    return 0;
}
