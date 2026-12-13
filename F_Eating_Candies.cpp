
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int l = 0, r = n - 1;
        int sumA = 0, sumB = 0;
        int ans = 0;

        while(l <= r) {

            if(sumA <= sumB) {
                sumA += a[l];
                l++;
            }
            else {
                sumB += a[r];
                r--;
            }

            if(sumA == sumB) {
                ans = max(ans, l + (n - 1 - r));
            }
        }

        cout << ans << endl;
    }

    return 0;
}
