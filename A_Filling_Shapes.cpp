/**
 *    author :  remant
 *    created:  30_07_2026
 *    compile:  g++ -std=c++17 -O2 -Wall -Wextra -Wshadow -DLOCAL a.cpp -o a
 *    (debug)   add -fsanitize=address,undefined -D_GLIBCXX_DEBUG
 */
#include <bits/stdc++.h>
using namespace std;

/* ------------------------------- types -------------------------------- */
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128_t;
using pii = pair<int, int>;
using pll = pair<i64, i64>;
template <class T> using vec = vector<T>;
template <class T> using minheap = priority_queue<T, vector<T>, greater<T>>;

/* ------------------------------- macros ------------------------------- */
#define all(x)      begin(x), end(x)
#define rall(x)     rbegin(x), rend(x)
#define sz(x)       (int)(x).size()
#define pb          push_back
#define eb          emplace_back
#define fi          first
#define se          second
#define FOR(i, a, b) for (int i = (a); i < (b); ++i)
#define ROF(i, a, b) for (int i = (b) - 1; i >= (a); --i)
#define rep(i, n)   FOR(i, 0, n)
#define per(i, n)   ROF(i, 0, n)

constexpr int  INF  = 1e9 + 7;
constexpr i64  LINF = 4e18;
constexpr double EPS = 1e-9;
const int dx[] = {1, -1, 0, 0, 1, 1, -1, -1};
const int dy[] = {0, 0, 1, -1, 1, -1, 1, -1};

/* ------------------------------ utilities ----------------------------- */
template <class T, class U> bool ckmin(T& a, const U& b) { return b < a ? a = b, 1 : 0; }
template <class T, class U> bool ckmax(T& a, const U& b) { return a < b ? a = b, 1 : 0; }
template <class T> void uniq(vector<T>& v) { sort(all(v)); v.erase(unique(all(v)), v.end()); }
i64 floor_div(i64 a, i64 b) { return a / b - ((a ^ b) < 0 && a % b); }   // floor division
i64 ceil_div (i64 a, i64 b) { return a / b + ((a ^ b) > 0 && a % b); }   // ceil  division

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());
i64 rnd(i64 l, i64 r) { return uniform_int_distribution<i64>(l, r)(rng); }

// hash-attack-proof unordered_map:  hmap<int,int> mp;
struct chash {
    static u64 splitmix64(u64 x) {
        x += 0x9e3779b97f4a7c15ULL;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
        x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
        return x ^ (x >> 31);
    }

    size_t operator()(u64 x) const {
        static const u64 F = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + F);
    }
};
template <class K, class V> using hmap = unordered_map<K, V, chash>;
template <class K> using hset = unordered_set<K, chash>;

/* --------------------------------- I/O -------------------------------- */
template <class A, class B> istream& operator>>(istream& is, pair<A, B>& p) { return is >> p.fi >> p.se; }
template <class T> istream& operator>>(istream& is, vector<T>& v) { for (auto& x : v) is >> x; return is; }

template <class... T> void rd(T&... x) { (cin >> ... >> x); }
template <class T> vector<T> rdv(int n) { vector<T> v(n); cin >> v; return v; }

void pr() { cout << '\n'; }
template <class H, class... T> void pr(const H& h, const T&... t) {
    cout << h; ((cout << ' ' << t), ...); cout << '\n';
}
template <class T> void pra(const T& v, char sep = ' ') {          // print a container
    bool first = true;
    for (const auto& x : v) { if (!first) cout << sep; first = false; cout << x; }
    cout << '\n';
}
void YES(bool ok) { cout << (ok ? "YES\n" : "NO\n"); }
void Yes(bool ok) { cout << (ok ? "Yes\n" : "No\n"); }

/* -------------------------------- debug ------------------------------- */
#ifdef LOCAL
template <class T, class = void> struct is_iter : false_type {};
template <class T> struct is_iter<T, void_t<decltype(begin(declval<T&>())), decltype(end(declval<T&>()))>> : true_type {};

template <class A, class B> ostream& operator<<(ostream&, const pair<A, B>&);
template <class... A> ostream& operator<<(ostream&, const tuple<A...>&);
template <class T, enable_if_t<is_iter<T>::value && !is_convertible<T, string_view>::value, int> = 0>
ostream& operator<<(ostream& os, const T& v) {
    os << '{';
    bool first = true;
    for (const auto& x : v) { if (!first) os << ", "; first = false; os << x; }
    return os << '}';
}
template <class A, class B> ostream& operator<<(ostream& os, const pair<A, B>& p) {
    return os << '(' << p.fi << ", " << p.se << ')';
}
template <class... A> ostream& operator<<(ostream& os, const tuple<A...>& t) {
    os << '(';
    apply([&](const auto&... xs) { int i = 0; ((os << (i++ ? ", " : "") << xs), ...); }, t);
    return os << ')';
}
void dbg_out() { cerr << "\033[0m" << endl; }
template <class H, class... T> void dbg_out(const H& h, const T&... t) { cerr << ' ' << h; dbg_out(t...); }
#define dbg(...) (cerr << "\033[1;33m[" << __LINE__ << "] " << #__VA_ARGS__ << " =", dbg_out(__VA_ARGS__))
#define dbgt() (cerr << "\033[1;36m[" << __LINE__ << "] t=" \
        << 1.0 * clock() / CLOCKS_PER_SEC << "s\033[0m" << endl)
#else
#define dbg(...)  ((void)0)
#define dbgt()    ((void)0)
#endif

/* ====================================================================== */
/*                                 SOLVE                                  */
/* ====================================================================== */

void solve() {
    int n;
    rd(n);
    auto a = rdv<i64>(n);

    dbg(n, a);

    pr(accumulate(all(a), 0LL));
}

/* ====================================================================== */

int main() {
    cin.tie(nullptr)->sync_with_stdio(false);
    cout << fixed << setprecision(12);

    int T = 1;
    cin >> T;                 // <-- delete this line for single-test problems
    for (int tc = 1; tc <= T; ++tc) {
        // cout << "Case #" << tc << ": ";
        solve();
    }
    dbgt();
    return 0;
}