
#include <bits/stdc++.h>
using namespace std;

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

        int mn = p[0];
        int idx = 0;

        bool found = false;

        for(int j = 1; j < n - 1; j++) {

            if(p[j] < mn) {
                mn = p[j];
                idx = j;
            }
            else if(p[j] > mn) {

                for(int k = j + 1; k < n; k++) {
                    if(p[k] < p[j]) {
                        cout << "YES\n";
                        cout << idx + 1 << " " << j + 1 << " " << k + 1 << "\n";

                        found = true;
                        break;
                    }
                }
            }

            if(found) {
                break;
            }
        }

        if(!found) {
            cout << "NO\n";
        }
    }

    return 0;
}
