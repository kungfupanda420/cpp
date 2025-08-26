#include <bits/stdc++.h>
using namespace std;
// AAAACACBA
int main()
{
    string s;
    cin>>s;
    int n=s.length();
    unordered_map<char,int>mp;
    for(int i=0;i<n;i++)
    {
        mp[s[i]]++;
    }
    int oddCount=0;
    char oddChar;
     for (auto it : mp) {
        if (it.second % 2) {
            oddCount++;
            oddChar = it.first;
        }
    }
    if(oddCount>1)
    {
        cout<<"NO SOLUTION"<<endl;
        return 0;

    }
    string str(n,' ');
    int l=0,r=n-1;
    for(auto it:mp)
    {
        int num=it.second;
        char c=it.first;
        if(num%2)
        {
            str[n/2]=c;
            num--;
        }
        for(int i=0;i<num/2;i++)
        {
            str[l++]=c;
            str[r--]=c;
        }
    }
    cout<<str<<endl;
    return 0;
}