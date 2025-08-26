#include <bits/stdc++.h>
using namespace std;
int main()
{
     int n;
     cin>>n;
    if(n==1){
        cout<<"1"<<endl;
        return 0;
    }
    if(n==2 ||n==3){
        cout<<"NO SOLUTION"<<endl;
        return 0;
    }
    if(n==4)
    {
        cout<<"2 4 1 3"<<endl;
        return 0;
    }
    int a=n,b=n;
    if(a%2)
    {
        while(b>1)
        {
            cout<<b-1<<" ";
            b-=2;
        }
        while(a>=1)
        {
            cout<<a<<" ";
            a-=2;
        }
    
    }
    else{
        while(a>1)
        {
            cout<<a<<" ";
            a-=2;

        }
        while(b>1)
        {
            cout<<b-1<<" ";
            b-=2;
        }

    }
    // cout<<"1"<<endl;
    return 0;
}