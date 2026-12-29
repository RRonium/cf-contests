#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n,x=0,y=0,z=0;
    vector<int> force(3);
    cin>>n;
    while(n--)
    {
        cin>>force[0]>>force[1]>>force[2];
        x+=force[0];
        y+=force[1];
        z+=force[2];
    }
    if(!x && !y && !z)
        cout<<"YES"<<endl;
    else
        cout<<"NO"<<endl;
    return 0;
}