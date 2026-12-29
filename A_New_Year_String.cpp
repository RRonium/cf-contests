#include <iostream>
#include <string>
#include <regex>
using namespace std;
int solve(int n,string num)
{
    if(num.find("2026")!=string::npos)
        return 0;
    else if(num.find("202[0-9]")!=string::npos)
        return 1;
    else if(num.find("20[0-9][0-9]")!=string::npos)
        return 2;
    else if(num.find("2[0-9][0-9][0-9]")!=string::npos)
        return 3;
    else if(num.find("[0-9][0-9][0-9][0-9]")!=string::npos)
        return 4;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        string num;
        cin>>n;
        cin>>num;
        cout<<solve(n,num)<<endl;
    }
    return 0;

}