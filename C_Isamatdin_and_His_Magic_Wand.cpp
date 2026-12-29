#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
void sort(int arr[], int len)
{
    int flag=0;
    for(int i=0;i<len-1;i++)
    {
        if(arr[i]%2!=arr[i+1]%2)
            flag++;
    }
    if(flag!=0)
        sort(arr,arr+len);
    for(int i=0;i<len;i++)
        cout<<arr[i]<<" ";
    cout<<endl;
}
int main()
{
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int s;
        cin>>s;
        int arr[s];
        for(int j=0;j<s;j++)
            cin>>arr[j];
        sort(arr,s);
    }
    return 0;
}