#include <iostream>
#include <string>
#include <vector>
using namespace std;
string solve(vector<string> &s,int n)
{
    string op1,op2,res=s[0];
    for(int i=1;i<n;i++)
    {
        op1=res+s[i];
        op2=s[i]+res;
        if(op1.compare(op2)<0)
            res=op1;
        else
            res=op2;

    }
    return res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        string x;
        cin>>n;
        vector<string> s;
        for(int i=0;i<n;i++)
        {
            cin>>x;
            s.push_back(x);
        }
        cout<<solve(s,n)<<endl;
    }
}