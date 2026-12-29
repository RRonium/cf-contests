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

int solve(int x1, int x2, int y1, int y2) {
    if(y1>y2 || (y1==y2 && x1<x2))   return -1;
    if(x2-x1 > y2-y1)   return -1;

    int moves=0;
    moves+=(y2-y1);
    x1+=(y2-y1);
    moves+=(x1-x2);
    return moves;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int x1,y1,x2,y2;
        cin>>x1>>y1>>x2>>y2;
        cout<<solve(x1,x2,y1,y2)<<endl;
    }
    return 0;
}