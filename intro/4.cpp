#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    vector<long long>a;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        long long x;
        cin>>x;
        a.push_back(x);
    }
    long long moves=0;
    for(int i=1;i<n;i++)
    {
        if(a[i]<a[i-1])
        {
            moves+=a[i-1]-a[i];
            a[i]=a[i-1];
        }

    }
    cout<<moves<<endl;
}