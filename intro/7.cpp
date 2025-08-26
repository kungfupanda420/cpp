#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        long long i2=i*i;
        long long all=(i2*(i2-1))/2;
        long long att=(i-1)*(i-2)*4;
        long long ans=all-att;
        cout<<ans<<endl;

    }
    return 0;
}