#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    
    vector<pair<long long,long long>> p;
    for (int i=0;i<n;i++) {
        long long r,c;
        cin >> r >> c;
        p.push_back({r,c});
    }
    for (auto it:p) {
        long long r=it.first, c=it.second;
        long long m = max(r,c), ans;
        if (m%2==0) {
            if (r==m) ans = m*m - (c-1);
            else ans = (m-1)*(m-1) + r;
        } else {
            if (c==m) ans = m*m - (r-1);
            else ans = (m-1)*(m-1) + c;
        }
        cout << ans << "\n";
    }
}
