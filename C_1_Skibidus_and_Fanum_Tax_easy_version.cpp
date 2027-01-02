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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;cin>>t;

    while(t--){
        int n,m;cin>>n>>m;

        vector<int>arr(n);
       

        for(int i = 0;i < n;i++){
            cin>>arr[i];
        }

        long long b;
        cin>>b;

        long long prv = LLONG_MIN;
        bool ans = true;

        for(int i = 0;i < n;i++){
            long long x = arr[i];
            long long y = b - arr[i];

            if(x >= prv && y >= prv) prv = min(x,y);
            else if(x >= prv) prv = x;
            else if(y >= prv) prv = y;
            else {
                ans = false;
                break;
            }
        }

       


        cout<<(ans ? "YES" : "NO")<<endl;
    }
}