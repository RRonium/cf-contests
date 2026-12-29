/*#include <iostream>
using namespace std;
int gcd(int a,int b)
{
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}
void func(int arr[], int len)
{
    for(int res=2;res<=10000000;res++)
    {
        bool coprime=false;
        for(int i=0;i<len;i++)
        {
            if(gcd(arr[i],res)==1)
            {
                coprime=true;
                break;
            }
        }
        if(coprime)
        {
            cout<<res<<endl;
            break;
        }
    }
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
        func(arr,s);
    }
    return 0;
}*/
#include <iostream>
using namespace std;

long long gcd(long long a, long long b)
{
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}

int main()
{
    int t;
    cin >> t;
    
    while(t--)
    {
        int n;
        cin >> n;
        long long arr[n];
        
        for(int i = 0; i < n; i++)
            cin >> arr[i];
        
        for(long long x = 2; x <= 1000000; x++)
        {
            bool is_coprime_to_any = false;
            for(int i = 0; i < n; i++)
            {
                if(gcd(arr[i], x) == 1)
                {
                    is_coprime_to_any = true;
                    break;
                }
            }
            if(is_coprime_to_any)
            {
                cout << x << endl;
                break;
            }
        }
    }
    
    return 0;
}