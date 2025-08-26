#include <bits/stdc++.h>
using namespace std;
void f(int n,int s,int e)
{
    if(n==1)
    {
        cout<<s<<" "<<e<<endl;  
        return ;
    }
    int o=6-(s+e);
    f(n-1,s,o);
    cout<<s<<" "<<e<<endl;
    f(n-1,o,e);

}
int main()
{
    int n;
    cin>>n;
    long long x=1<<n;
    cout<<x-1<<endl;
    f(n,1,3);
    return 0;
}