#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    long long num=1LL<<n;
    vector<string>str;
    for(long long i=0;i<num;i++)
    {
        long long grey=i^(i>>1);
        string s="";
        for(int j=n-1;j>=0;j--)
        {
            s+=((grey>>j)&1)?'1':'0';
        }
        str.push_back(s);
    }
    for(auto it:str)cout<<it<<endl;

    
    return 0;
}