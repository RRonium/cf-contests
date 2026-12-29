#include <iostream>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    
    int a = 0, b = 0, c = 0;
    
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            a = i;
            break;
        }
    }
    
    if (a == 0) {
        cout << "NO\n";
        return;
    }
    
    int rem = n / a;
    for (int i = 2; i * i <= rem; i++) {
        if (rem % i == 0 && i != a) {
            b = i;
            break;
        }
    }
    
    if (b == 0) {
        cout << "NO\n";
        return;
    }
    
    c = rem / b;
    
    if (c != a && c != b && c > 1) {
        cout << "YES\n" << a << " " << b << " " << c << "\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}