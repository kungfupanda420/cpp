#include <bits/stdc++.h>
using namespace std;
int f(int i,vector<int>&a,int c,vector<vector<int>>&dp)
{
   
    if(i<0)
    {
        return 1e9+7;
    }
    if(c==0)
    {
        return 0;
    }
    if(dp[i][c]!=-1)
    {
        return dp[i][c];
    }
    int include=1e9+7;
    if(c-a[i]>=0)
    {
        include=1+f(i,a,c-a[i],dp);
    }
    //  include=0;

    int exclude=f(i-1,a,c,dp);
    return dp[i][c]=min(include,exclude);
}
int main()
{
    const int INF=1e9+7;
    int n;
    cin>>n;
    int c;
    cin>>c;
    vector<int>a(n);
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    vector<vector<int>>dp(n+1,vector<int>(c+1,INF));
    sort(a.begin(),a.end());
    // int x=f(n-1,a,c,dp);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=c;j++)
        {
            if(i==0)
            {
                if(j%a[i]==0)
                {
                    dp[i][j]=j/a[i];
                }
                else
                {
                    dp[i][j]=1e9+7;
                }
            }
            else
            {
                int include=1e9+7;
                if(j-a[i]>=0)
                {
                    include=1+dp[i][j-a[i]];
                }
                int exclude=dp[i-1][j];
                dp[i][j]=min(include,exclude);
            }
        }
    }
    if(dp[n-1][c]==1e9+7)
    {
        cout<<-1<<endl;
        return 0;
    }
    cout<<dp[n-1][c]<<endl;
    // cout<<x<<endl;
    return 0;
}