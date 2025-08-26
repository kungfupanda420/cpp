#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long  n;
    cin>>n;
    vector<long long>a;
    a.push_back(n);
    while(n!=1)
    {
        if(n%2)
        {
            n=3*n+1;
            a.push_back(n);

        }
        else
        {
            n=n/2;
            a.push_back(n);
        }
    }
    for(auto it:a)
    {
        cout<<it<<" ";
    }
    return 0;
}