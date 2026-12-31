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
        int n;cin>>n;

        vector<int>arr(n);

        for(int i = 0;i < n;i++){
            cin>>arr[i];
        }

        int z = 0;

        int mo = 0;

        for(int x : arr){
            if(x == -1) mo++;
            if(x == 0) z++;
        }

        int ans = 0;

        ans += z;

        if(mo % 2 == 0) ans += 0;
        else ans += 2;

        cout<<ans<<endl;
        

    }
    
    return 0;
}



   
