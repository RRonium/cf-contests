#include <iostream>
#include <unordered_map>
using namespace std;
int main()
{
    string s;
    unordered_map<char,int> hash;
    cin>>s;
    for(int i=0;i<s.length();i++)
        hash[s[i]]++;
    if(hash.size()%2==0)
        cout<<"CHAT WITH HER!"<<endl;
    else    
        cout<<"IGNORE HIM!"<<endl;
    return 0;
}