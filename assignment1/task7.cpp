#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;

int calls = 0, total = 0, readCalls = 0;

bool readNumbers(istringstream& input, vector<long long>& a) {
    readCalls++;
    input >> ws;
    if (input.eof())
        return true;

    long long x;
    if (a.size() == 20 || !(input >> x))
        return false;
    a.push_back(x);
    return readNumbers(input, a);
}

void subsets(const vector<long long>& a, size_t i, string current) {
    calls++;
    if (i == a.size()) {
        cout << "{" << current << "} ";
        total++;
        return;
    }

    subsets(a, i + 1, current);

    if (!current.empty())
        current += ",";
    current += to_string(a[i]);
    subsets(a, i + 1, current);
}

int main() {
    string line;
    getline(cin, line);
    istringstream input(line);
    vector<long long> a;

    if (!readNumbers(input, a)) {
        cout << "Invalid input (only integers, max 20 numbers)" << endl;
        return 0;
    }

    subsets(a, 0, "");
    cout << "\nsubsets: " << total << " (calls: " << calls << ")" << endl;
    return 0;
}