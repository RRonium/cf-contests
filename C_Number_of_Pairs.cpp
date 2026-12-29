#include <bits/stdc++.h>
using namespace std;
long long solve(vector<int> &nums, int n, int l, int r)
{
    int i=0,j=nums.size()-1;
    long long count=0;
    sort(nums.begin(),nums.end());
    for(int i=0;i<n;i++)
    {
        auto left = lower_bound(nums.begin() + i + 1, nums.end(), l - nums[i]);
        auto right = upper_bound(nums.begin() + i + 1, nums.end(), r - nums[i]);
        count+=(right-left);
    }
    return count;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n,l,r;
        cin>>n>>l>>r;
        vector<int> nums(n);
        for(int i=0;i<n;i++)
            cin>>nums[i];
        cout<<solve(nums,n,l,r)<<endl;
    }
    return 0;
}