// Allahu Akbar(الله أكبر)
/**
 *    author:  Rahul Islam
 *    created: 2025.08.16 18:39:43
 **/
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;
template <typename T>
using pbds_set = tree<T, null_type, greater<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename T>
using pbds_multiset = tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;
template <typename Key, typename Value>
using ordered_map = tree<Key, Value, less<Key>, rb_tree_tag, tree_order_statistics_node_update>;
#ifndef ONLINE_JUDGE
#include "debug.h"
#include "debug_template.cpp"
#else
#define dbg(...) 42
#define debug(...)42
#define  debugArr(...)42
#endif
typedef long long ll;
#define nl '\n'
#define pb push_back
#define F first
#define S second
#define mx_int_prime 999999937
const ll infLL = 9000000000000000000;
using u32 = unsigned;
using u64 = unsigned long long;
#define MOD 1000000007
int mpow(int base, int exp) {
    base %= MOD;
    int result = 1;
    while (exp > 0) {
        if (exp & 1)
            result = ((ll)result * base) % MOD;
        base = ((ll)base * base) % MOD;
        exp >>= 1;
    }
    return result;
}
ll LCM(ll a, ll b) {
    return (a / __gcd(a, b)) * b;
}
//Don't forget to check the constraints and consider edge cases!
//Don't get stuck on one problem for too long!
void solve() {
    ll n, m;
    cin >> n >> m;
    vector<ll>diff(n + 1, 0);
    string s, t;
    cin >> s >> t;
    for (int i = 0;i < m;i++) {
        int a, b;
        cin >> a >> b;
        diff[a - 1] += 1;
        diff[b] -= 1;
    }
    debug(diff);
    vector<ll>pref(n + 1, 0);
    pref[0] = diff[0];
    for (int i = 1;i < n;i++) {
        pref[i] = pref[i - 1] + diff[i];
    }
    string ans = "";
    for (int i = 0;i < n;i++) {
        if (pref[i] & 1) {
            ans += t[i];
        }
        else {
            ans += s[i];
        }
    }
    cout << ans << nl;

}

int32_t main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    ll tc;
    tc = 1;
    for (int i = 1; i <= tc; i++)
        solve();
    return 0;
}
