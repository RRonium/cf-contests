#include <iostream>
#include <stack>
using namespace std;
int solve(int n, const string &s)
{
    stack<char> st;
    for(int i=0;i<s.length();i++)
    {
        if(s[i]=='(')
            st.push(s[i]);
        if(s[i]==')' && !st.empty())
            st.pop();
    }
    return st.size();
}
int main()
{
    int t,n;
    string s="";
    cin>>t;
    while(t--)
    {
        cin>>n;
        cin>>s;
        cout<<solve(n,s)<<endl;
    }
    return 0;
}