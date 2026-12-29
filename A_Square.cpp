#include <iostream>
using namespace std;
void sqcheck(int a, int b, int c, int d)
{
    if(a==b && b==c && c==d && a==d)
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;
}
int main()
{
    int t;
    int a,b,c,d;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        cin>>a>>b>>c>>d;
        sqcheck(a,b,c,d);
    }
    return 0;
}