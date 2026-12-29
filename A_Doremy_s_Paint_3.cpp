#include <algorithm>
#include <array>
#include <bitset>
#include <cassert>
#include <chrono>
#include <climits>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <deque>
#include <functional>
#include <iomanip>
#include <iostream>
#include <iterator>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <random>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>
using namespace std;

#define ll long long
#define ull unsigned long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define fi first
#define se second

typedef pair<int, int> pii;
typedef pair<ll, ll> pll;
typedef vector<int> vi;
typedef vector<ll> vll;

const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LINF = 1e18;

string solve(int n, vector<int> &a) {
    map<int,int> freq;
    for(int i:a)
        freq[i]++;
    
        if(freq.size()==1)
            return "Yes";
        else if(freq.size()==2)
        {
            auto it=freq.begin();
            int c1=it->second;
            ++it;
            int c2=it->second;
            if(abs(c1-c2)<=1)
                return "Yes";
            else
                return "No";
        }
        else
            return "No";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin>>n;
        vector<int> a;
        for(int i=0;i<n;i++)
        {
            int x;
            cin>>x;
            a.pb(x);
        }
        cout<<solve(n,a)<<endl;
    }
    return 0;
}