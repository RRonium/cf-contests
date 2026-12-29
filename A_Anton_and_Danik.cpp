#include <iostream>
using namespace std;
int main()
{
    string s;
    int anton=0,danik=0,n;
    cin>>n;
    cin>>s;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='A')
            anton++;
        else
            danik++;
    }
    if(anton>danik)
        cout<<"Anton"<<endl;
    else if(anton<danik)
        cout<<"Danik"<<endl;
    else    
        cout<<"Friendship"<<endl;
    return 0;
}