#include <iostream>
using namespace std;

int calls = 0, moves = 0;

void hanoi(long long n, char from, char to, char spare) {
    calls++;
    if (n == 0)
        return;

    hanoi(n - 1, from, spare, to);
    cout << "disk " << n << ": " << from << " -> " << to << '\n';
    moves++;
    hanoi(n - 1, spare, to, from);
}

int main() {
    long long n;
    if (!(cin >> n) || n < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    if (n > 20) {
        cout << "Too many moves to print" << endl;
        if (n <= 62)
            cout << (1LL << n) - 1 << " moves" << endl;
        else
            cout << "more than 2^62 moves" << endl;
        return 0;
    }

    hanoi(n, 'A', 'C', 'B');
    cout << moves << "\n(calls: " << calls << ")" << endl;
    return 0;
}