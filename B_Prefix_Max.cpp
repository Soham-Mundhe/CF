
#include<iostream>
#include<vector>
#include <numeric>
#include<set>
#include <algorithm>
#include <cctype>
#include <iomanip>
#include <queue>
#include <unordered_map>
#include <climits>
#include <unordered_set>
#include <ctype.h>
using namespace std;

long long calculate(vector<int>& arr) {
    long long ans = 0;
    int mx = INT_MIN;

    for(int i = 0; i < arr.size(); i++) {
        mx = max(mx, arr[i]);
        ans += mx;
    }

    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;

        vector<int> arr(n);

        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        long long ans = calculate(arr);

        for(int i = 0; i < n; i++) {
            for(int j = i + 1; j < n; j++) {

                swap(arr[i], arr[j]);

                ans = max(ans, calculate(arr));

                swap(arr[i], arr[j]);
            }
        }

        cout << ans << endl;
    }

    return 0;
}
