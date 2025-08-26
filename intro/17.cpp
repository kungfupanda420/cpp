#include <bits/stdc++.h>
using namespace std;
int ans;
void solved(int col,vector<bool>&ld,vector<bool>&rd,vector<bool>&pc,vector<vector<char>>&c)
{
    if(col==8)
    {
        ans++;
        return ;
    }
    for(int row=0;row<8;row++)
    {
        if(c[row][col]=='.' && ld[row-col+7]==false && rd[row+col]==false && pc[row]==false)
        {
            ld[row-col+7]=rd[row+col]=true;
            pc[row]=true;
            solved(col+1,ld,rd,pc,c);
            ld[row-col+7]=rd[row+col]=false;
            pc[row]=false;
        }
    }
}
int main()
{
    vector<bool>ld(14,false),rd(14,false),pc(8,false);
    vector<vector<char>>c(8,vector<char>(8));
    for(int i=0;i<8;i++)
    {
        for(int j=0;j<8;j++)
        {
            cin>>c[i][j];
        }

    }
    ans=0;
    solved(0,ld,rd,pc,c);
    cout<<ans<<endl;

        
   return 0;
}