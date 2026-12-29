#include <iostream>
#include <vector>
using namespace std;
long long solve(int n, int m, vector<int> &a)
{
    if(m==0)
        return 0;
    long long res=0;
    int current=1;
    for(int i=0;i<m;i++)
    {
        if(a[i]>=current)
            res+=(a[i]-current);
        else 
            res+=((n-current)+a[i]);
        current=a[i];
    }   
    return res;
}
int main()
{
    int n,m;
    cin>>n>>m;
    vector<int> a(m);
    for(int i=0;i<m;i++)
        cin>>a[i];
    cout<<solve(n,m,a)<<endl;
    return 0;
}