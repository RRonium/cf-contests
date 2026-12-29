#include <bits/stdc++.h>
using namespace std;

void solve() {
    string s;
    int n;
    if (!(cin >> s >> n)) return;
    
    long long d[2];
    cin >> d[0] >> d[1];
    if (d[0] > d[1]) swap(d[0], d[1]);

    unsigned long long a = stoull(s);
    unsigned long long min_diff = -1ULL;

    auto check = [&](unsigned long long b) {
        unsigned long long diff = (a > b) ? (a - b) : (b - a);
        if (diff < min_diff) {
            min_diff = diff;
        }
    };

    if (s.length() > 1) {
        unsigned long long b = 0;
        for (size_t i = 0; i < s.length() - 1; i++) {
            b = b * 10 + d[1];
        }
        check(b);
    }

    {
        unsigned long long b = 0;
        long long first_digit = (d[0] == 0) ? d[1] : d[0];
        b = first_digit;
        for (size_t i = 0; i < s.length(); i++) {
            b = b * 10 + d[0];
        }
        check(b);
    }

    for (size_t i = 0; i <= s.length(); i++) {
        unsigned long long prefix = 0;
        bool valid_prefix = true;
        for (size_t j = 0; j < i; j++) {
            int digit = s[j] - '0';
            if (digit == d[0] || digit == d[1]) {
                prefix = prefix * 10 + digit;
            } else {
                valid_prefix = false;
                break;
            }
        }
        if (!valid_prefix) continue;

        if (i == s.length()) {
            check(prefix);
            continue;
        }

        int cur_digit = s[i] - '0';

        if (i > 0 || d[0] > 0) {
            unsigned long long b = prefix * 10 + d[0];
            long long fill_digit = (d[0] < cur_digit) ? d[1] : d[0];
            for (size_t j = i + 1; j < s.length(); j++) {
                b = b * 10 + fill_digit;
            }
            check(b);
        }

        if (i > 0 || d[1] > 0) {
            unsigned long long b = prefix * 10 + d[1];
            long long fill_digit = (d[1] < cur_digit) ? d[1] : d[0];
            for (size_t j = i + 1; j < s.length(); j++) {
                b = b * 10 + fill_digit;
            }
            check(b);
        }
    }

    cout << min_diff << "\n";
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