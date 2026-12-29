#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        bool res=false;
        cin>>n;
        vector<int> nums(n);    
        for(int i=0;i<n;i++)
            cin>>nums[i];
        for(int i:nums)
            if(i==67)
                res=true;
        if(res)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
    return 0;
}