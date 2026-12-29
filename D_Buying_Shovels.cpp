#include <bits/stdc++.h>
using namespace std;
int solve(int n, int k)
{
    if(n<=k)
        return 1;
    int res=1;
    for(int i=1;i*i<=n;i++)
    {
        if(n%i==0)
        {
            if(i<=k)
                res=max(res,i);
            if(n/i <= k)
                res=max(res,n/i);
        }
    }
    return n/res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        cin>>n>>k;
        cout<<solve(n,k)<<endl;
    }
    return 0;
}