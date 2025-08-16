#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr)

    // Seed random
    mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

    // Random number between 0 and 1e9
    int n = uniform_int_distribution<int>(0, 1000000)(rng);
    cout << n << '\n';
}
