
#include <bits/stdc++.h>
#include <numeric>
using namespace std;

int computeGcd(int a, int b) {
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> p(n);

        for(int i = 0; i < n; i++) {
            cin >> p[i];
        }

        int ans = 0;

        for(int i = 0; i < n; i++) {
            ans = computeGcd(ans, abs(p[i] - (i + 1)));
        }

        cout << ans << endl;
    }

    return 0;
}
