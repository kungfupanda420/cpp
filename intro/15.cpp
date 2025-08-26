#include <bits/stdc++.h>
using namespace std;
// int fac(int n)
// {
//     if(n==1)return 1;
//     int ans=1;
//     for(int i=1;i<=n;i++)
//     {
//         ans*=i;
//     }
//     return ans;
// }
int main()
{
    string s;
    cin>>s;
    int n=s.length();
    vector<string>str;
    sort(s.begin(),s.end());
    str.push_back(s);
    while(next_permutation(s.begin(),s.end()))
    {
        str.push_back(s);
    }
    cout<<str.size()<<endl;
    for(auto it:str)cout<<it<<endl;

    return 0;
}