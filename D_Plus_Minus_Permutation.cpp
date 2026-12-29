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

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;

    while(t--){
        long long n,x,y;
        cin>>n>>x>>y;

        long long aa = x, bb = y;
        while (bb != 0) {
            long long remainder = aa % bb;
            aa = bb;
            bb = remainder;
        }
        long long l = (x / aa) * y;


        long long a = n/x;
        long long b = n/y;
        long long c = n/l;

        long long p = a - c;
        long long m = b - c;

        long long sum1 = (p * (2*n - p + 1))/2;
        long long sum2 = (m * (m + 1))/2;

        cout<<sum1 - sum2<<endl;
        

    }
    
    return 0;
}



   
