#include <iostream>
#include <vector>
using namespace std;
long long solve(vector<long long> a,vector<long long> b,int n)
{
    long long max_score=0,min_score=0;
    for(int i=0;i<n;i++)
    {
        long long op1=max_score-a[i];
        long long op2=min_score-a[i];
        long long op3=b[i]-max_score;
        long long op4=b[i]-min_score;

        max_score=max(max(op1,op2),max(op3,op4));
        min_score=min(min(op1,op2),min(op3,op4));
    } 
    return max_score;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        vector<long long> a,b;
        int n,x;
        cin>>n;
        for(int i=0;i<n;i++)
        {
            cin>>x;
            a.push_back(x);
        }
        for(int i=0;i<n;i++)
        {
            cin>>x;
            b.push_back(x);
        }
        cout<<solve(a,b,n)<<endl;
    }
    return 0;
}