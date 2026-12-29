#include <iostream>
using namespace std;
int solve(int n)
{
    if(n==2)
        return 2;
    else if(n==3)
        return 3;
    else
    {
        if(n%2==0)
            return 0;
        else
            return 1;
    }
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        cout<<solve(n)<<endl;
    }
}