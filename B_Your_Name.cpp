#include <iostream>
#include <string>
#include <unordered_map>
#include <typeinfo>
using namespace std;

void gf(string s1, string s2)
{
    unordered_map<char,int> hash;
    for(int i=0;i<s1.length();i++)
        hash[s1[i]]++;
    for(int i=0;i<s2.length();i++)
        hash[s2[i]]--;
    
    for(unordered_map<char,int>::iterator it = hash.begin(); it != hash.end(); it++)
    {
        if(it->second!=0)
        {
            cout<<"NO"<<endl;
            return;
        }
    }
    cout<<"YES"<<endl;
    return;
}
int main()
{
    int t;
    cin>>t;
    int n;
    string s1,s2;
    for(int i=0;i<t;i++)
    {
        cin>>n;
        cin>>s1>>s2;
        gf(s1,s2);
    }
    return 0;
}