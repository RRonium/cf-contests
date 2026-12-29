#include <iostream>
#include <unordered_map>
using namespace std;
int solve(string s, int n)
{
    unordered_map<char,int> hash;
    for(int i=0;i<n;i++)
        hash[s[i]]++;
    return n+hash.size();
}    
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        string s;
        cin>>n;
        cin>>s;
        cout<<solve(s,n)<<endl;
    }
    return 0;
}