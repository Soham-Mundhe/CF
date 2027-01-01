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
#include <cmath>
#include <bits/stdc++.h>
using namespace std;

bool check(long long h, vector<long long>& a, long long x) {

    long long water = 0;

    for(int i = 0; i < a.size(); i++) {

        if(a[i] < h) {
            water += h - a[i];
        }

        if(water > x) {
            return false;
        }
    }

    return true;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {

        long long n, x;
        cin >> n >> x;

        vector<long long> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long low = 1;
        long long high = *max_element(a.begin(), a.end()) + x;

        long long ans = 1;

        while(low <= high) {

            long long mid = low + (high - low) / 2;

            if(check(mid, a, x)) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}