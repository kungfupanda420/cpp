#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n;
    vector<long long>a;
    cin>>n;
    for(int i=0;i<n-1;i++)
    {
        long long x;
        cin>>x;
        a.push_back(x);
    }
    long long sum=0;
    for(auto it:a)
    {
        sum+=it;
    }
    // cout<<sum<<endl;
    cout<<(n*(n+1)/2) - sum<<endl;

    return 0;
}