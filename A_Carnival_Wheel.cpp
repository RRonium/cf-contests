#include <iostream>
using namespace std;
int solve(int l,int a,int b)
{
    int score=0;
    for(int i=0;;i++)
        if((a+b*i)%l>score)
            score=(a+b*i)%l;
        else
            return score;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int l,a,b;
        cin>>l>>a>>b;
        cout<<solve(l,a,b)<<endl;
    }
    return 0;
}