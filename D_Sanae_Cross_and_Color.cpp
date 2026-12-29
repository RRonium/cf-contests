#include <bits/stdc++.h>
using namespace std;

struct Point {
    int x, y;
};

void solve() {
    int n;
    if (!(cin >> n)) return;

    vector<Point> pts(n);
    vector<int> xs(n), ys(n);
    for (int i = 0; i < n; i++) {
        cin >> pts[i].x >> pts[i].y;
        xs[i] = pts[i].x;
        ys[i] = pts[i].y;
    }

    sort(xs.begin(), xs.end());
    xs.erase(unique(xs.begin(), xs.end()), xs.end());
    sort(ys.begin(), ys.end());
    ys.erase(unique(ys.begin(), ys.end()), ys.end());

    int X_sz = xs.size();
    int Y_sz = ys.size();

    vector<vector<int> > y_to_x_indices(Y_sz);
    for (int i = 0; i < n; i++) {
        int xi = lower_bound(xs.begin(), xs.end(), pts[i].x) - xs.begin();
        int yi = lower_bound(ys.begin(), ys.end(), pts[i].y) - ys.begin();
        y_to_x_indices[yi].push_back(xi);
    }

    vector<int> bottom_freq(X_sz, 0), top_freq(X_sz, 0);
    for (int yi = 0; yi < Y_sz; yi++) {
        for (size_t j = 0; j < y_to_x_indices[yi].size(); j++) {
            top_freq[y_to_x_indices[yi][j]]++;
        }
    }

    int active_bottom_cols = 0;
    int active_top_cols = 0;
    for (int i = 0; i < X_sz; i++) {
        if (top_freq[i] > 0) active_top_cols++;
    }

    int L_top = 0, R_top = X_sz - 1;
    while (L_top < X_sz && top_freq[L_top] == 0) L_top++;
    while (R_top >= 0 && top_freq[R_top] == 0) R_top--;

    int L_bot = X_sz, R_bot = -1;
    long long ans = 0;

    for (int y_split = 0; y_split < Y_sz - 1; y_split++) {
        for (size_t j = 0; j < y_to_x_indices[y_split].size(); j++) {
            int xi = y_to_x_indices[y_split][j];
            
            if (bottom_freq[xi] == 0) {
                bottom_freq[xi]++;
                L_bot = min(L_bot, xi);
                R_bot = max(R_bot, xi);
            } else {
                bottom_freq[xi]++;
            }

            top_freq[xi]--;
            if (top_freq[xi] == 0) {
                if (xi == L_top) {
                    L_top++;
                    while (L_top < X_sz && top_freq[L_top] == 0) L_top++;
                }
                if (xi == R_top) {
                    R_top--;
                    while (R_top >= 0 && top_freq[R_top] == 0) R_top--;
                }
            }
        }

        int L_valid = max(L_top, L_bot);
        int R_valid = min(R_top, R_bot) - 1;

        if (L_valid <= R_valid) {
            ans += (R_valid - L_valid + 1);
        }
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}