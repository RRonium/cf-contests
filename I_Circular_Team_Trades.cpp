#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
typedef vector<int> vi;

struct Start { int s, before; };  
struct End   { int e, upto; };    
struct Token { int pos, val; };

int K;
vi P, ans;

// is window [s, b.e] at least as good as [s, a.e]?  (a.e < b.e)
bool better(int s, const End& a, const End& b) {
    if (b.e - s > K) return false;
    if (s > a.e) return true;
    return b.upto - P[b.e - s] >= a.upto - P[a.e - s];
}

// first index in S for which b beats a
int cross(const vector<Start>& S, const End& a, const End& b) {
    int lo = 0, hi = sz(S);
    while (lo < hi) {
        int mid = (lo + hi) / 2;
        if (better(S[mid].s, a, b)) hi = mid; else lo = mid + 1;
    }
    return lo;
}

// push c on the hull stored in st[base..]; from[i] = first start where st[i] is best
void push(vector<End>& st, vi& from, int base, const vector<Start>& S, const End& c) {
    int f = 0;
    while (sz(st) > base) {
        f = cross(S, st.back(), c);
        if (f > from.back()) break;
        st.pop_back(); from.pop_back();
        f = 0;
    }
    if (f < sz(S)) { st.push_back(c); from.push_back(f); }
}

// keep only ends that can still matter: tokens split the ends into groups
vector<End> compress(const vector<End>& E, const vector<Start>& S, const vector<Token>& T) {
    vector<End> st; vi from;
    int base = 0, j = 0;
    for (auto& c : E) {
        int old = j;
        while (j < sz(T) && T[j].pos <= c.e) j++;
        if (j != old) base = sz(st);
        push(st, from, base, S, c);
    }
    return st;
}

// answers of all starts in S lie in (l, r]; counts are for threshold l
void rec(int l, int r, vector<Start> S, vector<End> E, vector<Token> T) {
    if (S.empty()) return;
    if (r - l == 1) { for (auto& x : S) ans[x.s] = r; return; }
    int mid = (l + r) / 2;
    vector<Token> TL, TR;
    for (auto& t : T) (t.val <= mid ? TL : TR).push_back(t);
    vector<Token>().swap(T);

    vector<End> E2 = E; vector<Start> S2 = S;
    int j = 0;
    for (auto& c : E2) { while (j < sz(TL) && TL[j].pos <= c.e) j++; c.upto += j; }
    j = 0;
    for (auto& x : S2) { while (j < sz(TL) && TL[j].pos < x.s) j++; x.before += j; }

    vector<End> st; vi from;
    for (auto& c : E2) push(st, from, 0, S2, c);
    vector<Start> SL, SR;
    j = 0;
    for (int i = 0; i < sz(S2); i++) {
        while (j + 1 < sz(st) && from[j + 1] <= i) j++;
        int s = S2[i].s, k = st[j].e - s;
        bool ok = k >= 0 && k <= K && st[j].upto - S2[i].before > P[k];
        if (ok) SL.push_back(S[i]); else SR.push_back(S2[i]);
    }
    vector<End>().swap(st); vector<Start>().swap(S); vector<Start>().swap(S2);
    vector<End> EL, ER;
    if (!SL.empty()) EL = compress(E, SL, TL);
    if (!SR.empty()) ER = compress(E2, SR, TR);
    vector<End>().swap(E); vector<End>().swap(E2);
    rec(l, mid, move(SL), move(EL), move(TL));
    rec(mid, r, move(SR), move(ER), move(TR));
}

void solve() {
    int n, m, q;
    cin >> n >> m >> q;
    vector<Token> T(2 * n * m);              // circle unrolled twice
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++) {
            int x; cin >> x;
            T[i * m + j] = {i, x};
            T[(i + n) * m + j] = {i + n, x};
        }
    vi p(q);
    for (auto& x : p) cin >> x;
    if (m == 1) {                            // every trade is a plain rotation
        for (int i = 0; i < n; i++) cout << T[((i - q) % n + n) % n].val << " \n"[i == n - 1];
        return;
    }
    sort(all(p));
    K = min(q, n - 1);
    P.assign(K + 1, 0);
    for (int i = 0; i < K; i++) P[i + 1] = P[i] + p[i];

    vector<Start> S(n);
    vector<End> E(2 * n);
    for (int i = 0; i < n; i++) S[i] = {i, 0};
    for (int i = 0; i < 2 * n; i++) E[i] = {i, 0};
    ans.assign(n, 0);
    rec(0, n * m, move(S), move(E), move(T));

    for (int i = 0; i < n; i++) cout << ans[((i - q) % n + n) % n] << " \n"[i == n - 1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) solve();
}