#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int n=s.length();
    int curr=1;
    int curr_max=1;
    for(int i=1;i<n;i++)
    {
        if(s[i]==s[i-1])
        {
            curr++;
            curr_max=max(curr,curr_max);
        }
        else
        {
            curr=1;
        }
    }
    cout<<curr_max<<endl;
    return 0;
}