#include <iostream>
#include <vector>
using namespace std;
void op1(int i,int x,vector<int> &blocks)
{
    blocks[i-1]=x;
}
int op2(int l,int r, vector<int> &blocks)
{
    int res=0,min_value=1e9;
    for(int d=0;d<=r-l;d++)
    {
        int current=blocks[l+d-1];
        if(current<min_value)
            min_value=current;
        if(min_value==d)
        {
            res=1;
            break;
        }
        if(min_value<d)
            break;
    }
    return res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        vector<int> blocks(n);
        for(int i=0;i<n;i++)
            cin>>blocks[i];
        for(int i=0;i<q;i++)
        {
            int idx;
            cin>>idx;
            if(idx==1)
            {
                int i,x;
                cin>>i>>x;
                op1(i,x,blocks);
            }
            else    
            {
                int l,r;
                cin>>l>>r;
                cout<<op2(l,r,blocks)<<endl;
            }
        }
    }
    return 0;
}