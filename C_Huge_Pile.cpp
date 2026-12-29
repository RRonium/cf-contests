#include <iostream>
using namespace std;
long long solve(long long n,long long k)
{
    if(n==k) return 0;
    long long pile=n,splits=0;
    while(pile>=k)
    {
        splits++;
        long long div=1LL<<splits;
        long long l=n/div, r=(n+div-1)/div;
        if(l==k || r==k)
            return splits;
        if(r>k && l<k)
            return -1;
        pile=r;
    }
    return -1;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long n,k;
        cin>>n>>k;
        cout<<solve(n,k)<<endl;
    }
    return 0;
}