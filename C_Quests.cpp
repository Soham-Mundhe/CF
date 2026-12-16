
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n), b(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for(int i = 0; i < n; i++) {
            cin >> b[i];
        }

        long long sum = 0;
        long long mx = 0;
        long long ans = 0;

        for(int i = 0; i < min(n, k); i++) {

            sum += a[i];

            mx = max(mx, (long long)b[i]);

            long long total = sum + (k - i - 1) * mx;

            ans = max(ans, total);
        }

        cout << ans << endl;
    }

    return 0;
}