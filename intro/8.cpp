#include <bits/stdc++.h>
using namespace std;
int main() {
    long long n;
    cin >> n;
    if (n % 4 != 3 && n % 4 != 0) {
        cout << "NO\n";
        return 0;
    }
    long long sum = n * (n + 1LL) / 2;
    cout << "YES\n";
    vector<long long> s1, s2;
    long long target = sum / 2;
    for (long long i = n; i >= 1; i--) {
        if (target >= i) {
            s1.push_back(i);
            target -= i;
        } else {
            s2.push_back(i);
        }
    }
    cout << s1.size() << "\n";
    for (auto x : s1) cout << x << " ";
    cout << "\n";
    cout << s2.size() << "\n";
    for (auto x : s2) cout << x << " ";
}
