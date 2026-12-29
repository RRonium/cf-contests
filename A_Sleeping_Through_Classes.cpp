#include <iostream>
using namespace std;
int sleep(int n, int k, string s)
{
    int awake=0,res=0;
    for(int i=0;i<n;i++)
    {
        if(s[i]=='1')
            awake=k;
        else
        {
            if(awake>0)
                awake--;
            else
                res++;
        }
    }
    return res;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,k;
        string s;
        cin>>n>>k>>s;
        cout<<sleep(n,k,s)<<endl;
    }
    return 0;
}