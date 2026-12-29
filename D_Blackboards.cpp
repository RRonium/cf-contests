#include <algorithm>
#include <functional>
#include <iostream>
#include <vector>
using namespace std;
#define ll long long
#define all(x) (x).begin(), (x).end()

ll solve() {
    int n, m;
    cin >> n >> m;
    vector<ll> a(n), b(m);
    for (auto& x : a) cin >> x;
    for (auto& x : b) cin >> x;
    sort(all(a), greater<ll>());
    sort(all(b), greater<ll>());

    ll best = -4e18, sum = 0;
    for (int i = 0; i < min(n, m); i++) {
        sum += a[i] + b[i];
        best = max(best, 2 * sum - min(a[i], b[i]));
        if (i + 1 < n) best = max(best, 2 * sum + a[i + 1]);
        if (i + 1 < m) best = max(best, 2 * sum + b[i + 1]);
    }
    return best;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) cout << solve() << '\n';
}