#include <bits/stdc++.h>
using namespace std;
int solve(vector<int> &nums)
{
    unordered_map<int,int> hash;
    int ops=0;
    for(int i=0;i<nums.size();i++)
        hash[nums[i]]++;

    ops+=hash[0];
    ops+=min(hash[1],hash[2]);
    ops+=abs(hash[1]-hash[2])/3;

    return ops;
}
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        vector<int> nums(n);
        for(int i=0;i<n;i++)
            cin>>nums[i];
        cout<<solve(nums)<<endl;
    }
    return 0;
}