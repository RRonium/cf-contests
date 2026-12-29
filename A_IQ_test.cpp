#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> odd,even;
    int t;
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        int x;
        cin>>x;
        !(x%2)?even.push_back(i):odd.push_back(i);
    }
    if(even.size()==1)
        cout<<even[0]<<endl;
    else
        cout<<odd[0]<<endl;

    return 0;
}