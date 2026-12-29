#include <iostream>
#include <vector>
using namespace std;
int getBase(int n)
{
    while(n%2==0)   n/=2;
    return n;
}
string solve(vector<int> &nums, int n)
{
    bool res=true;
    for(int i=1;i<=n;i++)
        if(getBase(i)!=getBase(nums[i]))
            res=false;
    return (res)?"YES":"NO";
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> nums(n+1);
        for(int i=1;i<=n;i++)
            cin>>nums[i];
        cout<<solve(nums,n)<<endl;

    }
    return 0;
}