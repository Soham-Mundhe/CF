#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n, q;
        cin >> n >> q;

        vector<long long> a(n);
        vector<long long> mx(n);
        vector<long long> pref(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];

            if(i == 0) {
                mx[i] = a[i];
                pref[i] = a[i];
            }
            else {
                mx[i] = max(mx[i-1], a[i]);
                pref[i] = pref[i-1] + a[i];
            }
        }

        while(q--) {
            long long k;
            cin >> k;

            int idx = upper_bound(mx.begin(), mx.end(), k) - mx.begin();

            if(idx == 0) {
                cout << 0 << " ";
            }
            else {
                cout << pref[idx-1] << " ";
            }
        }

        cout << '\n';
    }

    return 0;
}