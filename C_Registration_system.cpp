#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
int main()
{
    int t;
    unordered_map<string,int> db;
    cin>>t;
    while(t--)
    {
        string s;
        cin>>s;
        if(!db[s])
        {
            cout<<"OK"<<endl;
            db[s]++;
        }
        else
        {
            cout<<s<<db[s]<<endl;
            db[s]++;
        }
    }
    return 0;
}