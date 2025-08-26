#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    vector<long long >num(n,0);
    for(int i=0;i<n;i++)cin>>num[i];
    long long  sum=0;
    for(int i=0;i<n;i++)sum+=num[i];

    
    int ans=INT_MAX;
    for(long long  mask=0;mask<(1<<n);mask++)
    {
        long long  x=0;
        for(int i=0;i<n;i++)
        {
            if(mask&(1<<i))x+=num[i];
        }

         long long other = sum - x;
        // ans = min(ans, abs(x - other));
        if(ans>abs(x-other))ans=abs(x-other);
        // ans=min(x,ans);
    }
    cout<<ans<<endl;


    return 0;
}