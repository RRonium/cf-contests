#include <iostream>
using namespace std;
int solve(int s,int k,int m)
{
    int turns=m/k;
    if(k>=s)
        return max(0,s-(m%k));
    else
    {    
        if(turns%2!=0)
            return k-(m%k);
        else
            return s-(m%k);
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int s,k,m;
        cin>>s>>k>>m;
        cout<<solve(s,k,m)<<endl;
    }
    return 0;
}