#include <iostream>
#include <vector>
using namespace std;

const int B = 20;
int cnt[1 << B];

bool ok(const vector<int>& a, int k, int mask) {
    bool found = false;
    for (int x : a)
        if (++cnt[x & mask] >= k) found = true;
    for (int x : a) cnt[x & mask] = 0;
    return found;
}

int solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto& x : a) cin >> x;

    int same = 0, penalty = 0;
    for (int b = B - 1; b >= 0; b--) {
        if (ok(a, k, same | (1 << b))) same |= 1 << b;
        else penalty |= 1 << b;
    }
    return penalty;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) cout << solve() << '\n';
}