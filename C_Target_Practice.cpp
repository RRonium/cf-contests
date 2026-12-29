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

int solve(vector<vector<char>> &grid) {
    int score=0;
    for(int i=0;i<10;i++)
    {
        for(int j=0;j<10;j++)
        {
            if(grid[i][j]=='X')
            {
                if((i>=4 && i<=5) && (j>=4 && j<=5))     score+=5;
                else if((i>=3 && i<=6) && (j>=3 && j<=6))   score+=4;
                else if((i>=2 && i<=7) && (j>=2 && j<=7))   score+=3;
                else if((i>=1 && i<=8) && (j>=1 && j<=8))   score+=2;
                else score+=1;
            }
        }
    }
    return score;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        vector<vector<char>> grid(10,vector<char>(10,'.'));
        for(int i=0;i<10;i++)
        {
            for(int j=0;j<10;j++)
            {
                char x;
                cin>>x;
                if(x=='X')  grid[i][j]='X';
            }
        }
        cout<<solve(grid)<<endl;
    }
    return 0;
}