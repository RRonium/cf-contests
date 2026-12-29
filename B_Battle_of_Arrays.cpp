#include <iostream>
#include <vector>
using namespace std;
string solve(vector<long long>& alice,vector<long long>& bob)
{
    long long sum_alice=0,sum_bob=0;
    for(int i=0;i<alice.size();i++)
        sum_alice+=alice[i];
    for(int i=0;i<bob.size();i++)
        sum_bob+=bob[i];
    if(sum_alice>=sum_bob)
        return "Alice";
    else
        return "Bob";
    
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,m;
        vector<long long> alice,bob;
        cin>>n>>m;
        while(n--) 
        {
            int x;
            cin>>x;
            alice.push_back(x);
        }
        while(m--) 
        {
            int x;
            cin>>x;
            bob.push_back(x);
        }
        cout<<solve(alice,bob)<<endl;
    }
    return 0;
}