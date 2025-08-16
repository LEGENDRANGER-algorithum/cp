
void solve() {
    int n, q;
    cin >> n >> q;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    map<ll, pbds_set<int>> pos;
    for (int i = 0; i < n; ++i) {
        pos[a[i]].insert(i);
    }

    while (q--) {
        int idx;
        ll val;
        cin >> idx >> val;
        ll old = a[idx];
        auto it = pos.find(val);
        it->second.erase(idx);


        if (it->second.empty()) {
            pos.erase(it);
        }

        a[idx] = val;


        pos[val].insert(idx);


        cout << ans << nl;
    }
}


