#include <bits/stdc++.h>
using namespace std;

void solve(long long x){
    long long largest_divisor=1;
    for(long long i=2;i*i<=x;i++){
        if(x%i==0){
            largest_divisor=x/i;
            break;
        }
    }
    cout<<largest_divisor<<" "<<x-largest_divisor<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if(cin>>t){
        while(t--){
            long long x;
            cin>>x;
            solve(x);
        }
    }
    return 0;
}