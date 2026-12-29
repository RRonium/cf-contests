#include <bits/stdc++.h>
using namespace std;
long long solve(long long n, long long x1, long long x2, long long k)
{
    long long diff=abs(x1-x2);
    long long shortest_dist=min(diff,n-diff);
    long long extra=min(k,n/2 - shortest_dist);
    return shortest_dist + extra;
}
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--)
    {
        long long n,k,x1,x2;
        cin>>n>>x1>>x2>>k;
        cout<<solve(n,x1,x2,k)<<"\n";
    }
    return 0;
}