#include <iostream>
#include <string>
using namespace std;
int func(int n)
{
    for(int i=0;i<n;i++)
    {
        string str,abrv;
        cin>>str;
        if(str.length()>10)
            abrv=str[0]+to_string(str.length()-2)+str[str.length()-1];
        else
            abrv=str;
        cout<<abrv<<endl;
    }
}
int main()
{
    int n;
    cin>>n;
    func(n);
    return 0;
}